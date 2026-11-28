/*
 * XREFs of ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x1802C21D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6458 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::GetFlagsForChild(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        unsigned int *a4)
{
  CMergedFolder *v4; // r15
  unsigned int v5; // esi
  unsigned int v9; // edi
  __int64 v10; // rax
  char v12; // [rsp+70h] [rbp+8h] BYREF
  struct CMergedFldrNamespace *v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = (CMergedFolder *)((char *)this - 16);
  v5 = 0;
  v9 = -2147024809;
  while ( (int)CMergedFolder::_GetSubPidl(v4, a2, v5, 0LL, (struct WRAPPED_IDLIST *)&v12, 0LL, &v13) >= 0 )
  {
    v10 = *((_QWORD *)v13 + 1) - *(_QWORD *)&a3->Data1;
    if ( !v10 )
      v10 = *((_QWORD *)v13 + 2) - *(_QWORD *)a3->Data4;
    if ( !v10 )
    {
      if ( (v12 & 1) != 0 )
        *a4 |= 1u;
      return 0;
    }
    ++v5;
  }
  return v9;
}
