/*
 * XREFs of ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B411C
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803B2FC0 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CConfirmationInterrupt::_GetOwnerInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v4; // ebx
  unsigned __int16 v5; // r8
  void *v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 9);
  v8 = 0LL;
  v4 = (**v3)(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
           v8,
           &PKEY_FileOwner,
           a2);
    if ( v4 < 0 )
      v4 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             16823LL,
             v5,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
             v7,
             a2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v4;
}
