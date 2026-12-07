/*
 * XREFs of ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 * Callers:
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     GreCombineRgn
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bIsResizeRequiredBeforeCopyingRegion(RGNOBJ *this, struct RGNOBJ *a2, unsigned int *a3)
{
  __int64 v4; // rbp
  _QWORD *v5; // rax
  unsigned int v6; // esi
  REGION_CORE *v7; // rdi
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  unsigned int sizeScan; // ebx
  unsigned int v11; // eax

  v4 = (*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL);
  v5 = qword_1402ACAE8;
  v6 = 0;
  v7 = (REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
  if ( qword_1402ACAE8 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*qword_1402ACAE8 + 184LL))(v4);
    v5 = qword_1402ACAE8;
  }
  else
  {
    v8 = *(_DWORD *)(((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)) + 8);
  }
  if ( v5 )
  {
    v9 = (*(__int64 (__fastcall **)(REGION_CORE *))(*v5 + 176LL))(v7);
    v5 = qword_1402ACAE8;
  }
  else
  {
    v9 = *((_DWORD *)v7 + 4);
  }
  sizeScan = 112;
  if ( v8 >= v9 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v7) <= 0x70 )
  {
    v5 = qword_1402ACAE8;
LABEL_6:
    if ( v5 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*v5 + 184LL))(v4);
    }
    else
    {
      v11 = *(_DWORD *)(v4 + 8);
    }
    if ( v11 <= 0x70 || (unsigned int)REGION_CORE::get_sizeScanAlloc(v7) > 0x70 )
    {
      return v6;
    }
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan(v7) > 0x70 )
  {
    sizeScan = REGION_CORE::get_sizeScan(v7);
  }
  *a3 = sizeScan;
  return 1;
}
