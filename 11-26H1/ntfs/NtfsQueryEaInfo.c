/*
 * XREFs of NtfsQueryEaInfo @ 0x14020E370
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsQueryEaInfo(__int64 a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(a2 + 184);
  *a3 = 0;
  *a4 -= 4;
  if ( (*(_DWORD *)(v6 + 176) & 0x400) != 0 )
  {
    *a3 = 0;
    if ( (*(_DWORD *)(v6 + 176) & 0x40000) != 0 )
    {
      memset(v13, 0, 0x58uLL);
      if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
      {
        v10 = (unsigned __int16 *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20LL));
        v11 = *((_DWORD *)v10 + 1);
        if ( v11 )
        {
          v12 = *v10;
          if ( v11 < v12 || v11 > v12 + 0xFFFF )
            *a3 = v12 + 4;
          else
            *a3 = v11;
        }
      }
      if ( v13[2] )
      {
        CcUnpinData((PVOID)v13[2]);
        v13[2] = 0LL;
      }
      if ( v13[5] )
      {
        CcUnpinData((PVOID)v13[5]);
        v13[5] = 0LL;
      }
      if ( v13[9] )
        CcUnpinData((PVOID)v13[9]);
    }
  }
  else
  {
    v7 = *(unsigned __int16 *)(v6 + 180);
    if ( (_WORD)v7 )
    {
      if ( *(unsigned __int16 *)(v6 + 182) <= 4u )
        v9 = 4;
      else
        v9 = *(unsigned __int16 *)(v6 + 182);
      v8 = v9 + v7;
    }
    else
    {
      v8 = 0;
    }
    *a3 = v8;
  }
}
