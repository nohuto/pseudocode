/*
 * XREFs of ResFwGetContext
 * Callers:
 *     BgGetContext
 * Callees:
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall ResFwGetContext(__int64 *a1)
{
  __int64 result; // rax
  char v3; // al
  int v4; // ecx
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  struct _MDL *PagesForMdl; // rax
  struct _MDL *v9; // rdi
  __int64 v10; // rcx
  char *v11; // rdx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = dword_140EF4910;
  *a1 = 0LL;
  if ( (v3 & 1) == 0 )
  {
    return 3221225473LL;
  }
  v4 = dword_140EF492C;
  if ( dword_140EF4930 >= (unsigned int)dword_140EF492C )
  {
    v4 = dword_140EF4930;
  }
  v5 = (dword_140EF493C + v4 + dword_140EF4938 + 20479) & 0xFFFFF000;
  v6 = ((v5 >> 3) + 4095) & 0xFFFFF000;
  v7 = v5 + v6;
  PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v5 + v6, MmCached, 5u);
  v9 = PagesForMdl;
  if ( PagesForMdl )
  {
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
    {
      PagesForMdl = (struct _MDL *)PagesForMdl->MappedSystemVa;
    }
    else
    {
      PagesForMdl = (struct _MDL *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    }
  }
  v10 = qword_140EF4940;
  *(_QWORD *)(qword_140EF4940 + 8) = v9;
  *(_QWORD *)(v10 + 16) = PagesForMdl;
  if ( PagesForMdl )
  {
    v11 = (char *)PagesForMdl + v6;
  }
  else
  {
    v11 = 0LL;
    v5 = 0;
    v7 = 0;
  }
  *(_DWORD *)(v10 + 24) = v7;
  *(_DWORD *)(v10 + 248) = v5;
  *(_QWORD *)(v10 + 240) = v11;
  BgpAnimationRegionSave = qword_140EF49D0;
  BgpTextRegionSave = qword_140EF49D8;
  result = 0LL;
  *a1 = v10;
  return result;
}
