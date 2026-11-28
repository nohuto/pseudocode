/*
 * XREFs of ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z @ 0x1800C1AD0 (-SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z.c)
 *     ?_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z @ 0x1800C4BC4 (-_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z.c)
 *     ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C4E64 (-_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z.c)
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800CB7D8 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800CED70 (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::s_AsyncLoadDataThread(void *a1)
{
  int v1; // eax
  int v2; // esi
  CDisplayData *v3; // rbx
  int v4; // edi
  _RTL_CRITICAL_SECTION *v6[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v8; // [rsp+88h] [rbp+38h] BYREF
  struct CDisplayData *v9; // [rsp+90h] [rbp+40h] BYREF
  struct CDisplayData *v10; // [rsp+98h] [rbp+48h] BYREF

  v6[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0LL;
  v8 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v1 = CDisplayDataSingleton::_CreateDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, &v9);
  v2 = 1;
  v3 = v9;
  if ( v1 < 0 )
    goto LABEL_14;
  while ( 1 )
  {
    v4 = CDisplayData::LoadDataEx(v3, &v8);
    CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)v6);
    if ( v2 >= dword_180371744 )
      break;
    v4 = 0;
    v2 = dword_180371744;
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v6);
    if ( v4 < 0 )
      goto LABEL_14;
  }
  if ( v4 < 0 )
    goto LABEL_6;
  dword_180371744 = 0;
  if ( (_BYTE)word_180371738 )
  {
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, qword_180371708);
    if ( qword_180371708 != v3 )
    {
      v10 = v3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = qword_180371708;
      qword_180371708 = v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    HIBYTE(word_180371738) = 1;
  }
  else
  {
    CDisplayDataSingleton::_CloseDisplayDataObject((CDisplayDataSingleton *)&g_DisplayDataSingleton, v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v6);
LABEL_14:
  if ( HIBYTE(word_180371738) )
  {
    if ( v8 )
    {
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[0] = 0x100000018LL;
      CDisplayData::_FireEvent(v3, (struct DISPLAYSETTINGEVENTARGS *)v7);
    }
    CDisplayDataSingleton::SetSelectedView((CDisplayDataSingleton *)&g_DisplayDataSingleton, dword_18037173C);
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
