/*
 * XREFs of ??1?$HandleT@UChangeNotificationTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180048BA0
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$10 @ 0x1800E2A71 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$10.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::~HandleT<ChangeNotificationTraits>(
        _QWORD *a1)
{
  void **v1; // rax
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::`vftable';
  v3 = (void *)a1[1];
  if ( v3 != (void *)-1LL )
  {
    LODWORD(v1) = FindCloseChangeNotification(v3);
    if ( !(_DWORD)v1 )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x180048BEBLL);
    }
    a1[1] = -1LL;
  }
  return (int)v1;
}
