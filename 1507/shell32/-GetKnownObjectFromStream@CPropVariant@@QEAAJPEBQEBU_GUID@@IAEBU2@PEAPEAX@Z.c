/*
 * XREFs of ?GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802A6378
 * Callers:
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x1802A521C (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A6568 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x1802A85E4 (-_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z.c)
 */

__int64 __fastcall CPropVariant::GetKnownObjectFromStream(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT ObjectW; // esi
  CPropVariant *v8; // rcx
  unsigned int v9; // r8d
  void *v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF

  *a5 = 0LL;
  ObjectW = CPropVariant::GetObjectW(this, &GUID_0000000c_0000_0000_c000_000000000046, &v11);
  if ( ObjectW >= 0 )
  {
    ObjectW = (*(__int64 (__fastcall **)(void *, IID *, __int64, int *))(*(_QWORD *)v11 + 24LL))(
                v11,
                &rclsid,
                16LL,
                &v14);
    if ( ObjectW >= 0 )
    {
      if ( v14 != 16 )
        ObjectW = -2147467259;
      if ( ObjectW >= 0 )
      {
        if ( CPropVariant::_IsExpectedCLSID(v8, a2, v9, &rclsid) )
        {
          ObjectW = CoCreateInstance(&rclsid, 0LL, 0x415u, a4, (LPVOID *)SecuritySet);
          if ( ObjectW >= 0 )
          {
            ObjectW = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                        *(_QWORD *)SecuritySet,
                        &GUID_00000109_0000_0000_c000_000000000046,
                        &v12);
            if ( ObjectW >= 0 )
            {
              ObjectW = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 40LL))(v12, v11);
              if ( ObjectW >= 0 )
                ObjectW = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          ObjectW = -2147024809;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)ObjectW;
}
