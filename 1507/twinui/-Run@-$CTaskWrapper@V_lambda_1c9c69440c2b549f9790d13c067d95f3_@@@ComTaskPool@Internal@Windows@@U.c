/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180035C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x180035D84 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x180035E38 (-begin@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::Run(
        __int64 a1)
{
  _QWORD *v1; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *__hidden, unsigned int *); // rdi
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rcx
  __int64 v7; // rbx
  _QWORD *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v9 = v1;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
  v10 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*v1 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
  {
    if ( v1[3] > 0xFFFFFFFFuLL )
    {
      v10 = -1;
      v4 = -2147024362;
    }
    else
    {
      v10 = v1[3];
      v4 = 0;
    }
  }
  else
  {
    v4 = v3((CGITCallbackArray *)v1, (unsigned int *)&v10);
  }
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  ObjectArrayAdapter<IShellTargetingChangeNotification>::begin(&v9, &v11);
  v5 = v10;
  v6 = &v9;
  v15 = &v9;
  v13 = v10;
  v14 = 0LL;
  while ( v11 != v5 || (_QWORD *)v12[1] != v6 )
  {
    v7 = v12[0];
    v17 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
      v7,
      *(unsigned int *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    ++v11;
    ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(&v11);
    v6 = v15;
    v5 = v13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
