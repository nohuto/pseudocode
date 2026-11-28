/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802E1BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18015EB60 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1802E2078 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        __int64 (__fastcall ***a2)(struct ISetting *, GUID *, __int64 *))
{
  int v2; // edi
  int v5; // ebx
  __int64 (__fastcall *v6)(struct ISetting *, GUID *, __int64 *); // rbx
  __int64 v7; // rcx
  unsigned int v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  const wchar_t *v11; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v9 = 0;
  if ( a2 )
  {
    v6 = **a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    v5 = v6((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 96LL))(v10, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v10 + 40LL))(v10, &v11);
        if ( v5 >= 0 )
        {
          v5 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                   *((_QWORD *)this + 3),
                   v11,
                   4LL,
                   v9);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              LOBYTE(v2) = v9 != 0;
              McTemplateU0zq_EventWriteTransfer(v7, &Permissions_SettingChanged, v11, v2);
            }
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)v5;
}
