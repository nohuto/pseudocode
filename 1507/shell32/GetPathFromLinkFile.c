/*
 * XREFs of GetPathFromLinkFile @ 0x18020BD18
 * Callers:
 *     PathIsShortcutToProgram @ 0x18021DE0C (PathIsShortcutToProgram.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCoCreateInstanceAndLoadFromFile @ 0x1804E8C94 (SHCoCreateInstanceAndLoadFromFile.c)
 */

__int64 __fastcall GetPathFromLinkFile(__int64 a1, char *a2)
{
  int InstanceAndLoadFromFile; // esi
  BOOL *SecuritySet; // [rsp+20h] [rbp-48h]
  BOOL v6[2]; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF

  SecuritySet = v6;
  InstanceAndLoadFromFile = SHCoCreateInstanceAndLoadFromFile(a1, a1);
  if ( InstanceAndLoadFromFile >= 0 )
  {
    InstanceAndLoadFromFile = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6)(
                                *(_QWORD *)v6,
                                &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
                                &v8);
    if ( InstanceAndLoadFromFile >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v8 + 32LL))(v8, 2684354566LL, &hMem) < 0 )
      {
        LODWORD(SecuritySet) = 0;
        InstanceAndLoadFromFile = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD, BOOL *))(**(_QWORD **)v6 + 24LL))(
                                    *(_QWORD *)v6,
                                    a2,
                                    260LL,
                                    0LL,
                                    SecuritySet);
      }
      else
      {
        StringCchCopyW(a2, 260LL, (char *)hMem + 268);
        LocalFree(hMem);
        InstanceAndLoadFromFile = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
  }
  return (unsigned int)InstanceAndLoadFromFile;
}
