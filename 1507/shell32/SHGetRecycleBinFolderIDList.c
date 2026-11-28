/*
 * XREFs of SHGetRecycleBinFolderIDList @ 0x18034A504
 * Callers:
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802BA4D0 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BA780 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetRecycleBinFolderIDList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 160LL))(
         a1,
         a2,
         &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
         &v6);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 152LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
