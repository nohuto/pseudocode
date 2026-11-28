/*
 * XREFs of ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18046C6AC
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18046C3BC (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

void __fastcall CEnumTask::_EmptyViewForIncrEnum(HDSA *this)
{
  unsigned int i; // esi
  __int64 v3; // [rsp+40h] [rbp-30h] BYREF
  int v4; // [rsp+48h] [rbp-28h] BYREF
  int v5; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v6[20]; // [rsp+54h] [rbp-1Ch] BYREF

  if ( (*(int (__fastcall **)(HDSA, __int64, __int64, int *))(*(_QWORD *)this[15] + 48LL))(this[15], 49LL, 1LL, &v4) >= 0
    && v4
    && (*(int (__fastcall **)(HDSA, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)this[15] + 72LL))(
         this[15],
         0LL,
         0LL,
         49LL,
         1,
         &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v4) >= 0 )
    {
      if ( v4 )
      {
        for ( i = 0; (int)i < v4; ++i )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 32LL))(v3, i, v6) >= 0 )
          {
            v5 = 1;
            CEnumTask::_AddItemChangeRecord(this, (struct tagITEM_CHANGE_RECORD *)&v5);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
