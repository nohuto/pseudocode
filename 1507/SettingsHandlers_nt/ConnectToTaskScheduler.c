/*
 * XREFs of ConnectToTaskScheduler @ 0x1801EEB34
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801EE8F8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 */

__int64 __fastcall ConnectToTaskScheduler(_QWORD *a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rax
  __int64 (__fastcall *v4)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rdi
  LPVOID v5; // rax
  __int128 v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-19h]
  __int128 v9; // [rsp+58h] [rbp-9h] BYREF
  __int64 v10; // [rsp+68h] [rbp+7h]
  __int128 v11; // [rsp+78h] [rbp+17h] BYREF
  __int64 v12; // [rsp+88h] [rbp+27h]
  __int128 v13; // [rsp+98h] [rbp+37h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+47h]
  LPVOID ppv; // [rsp+C8h] [rbp+67h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  if ( v2 >= 0 )
  {
    v7 = xmmword_1803035C0;
    v3 = *(_QWORD *)ppv;
    v8 = 0LL;
    v9 = xmmword_1803035C0;
    v4 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v3 + 80);
    v10 = 0LL;
    v11 = xmmword_1803035C0;
    v12 = 0LL;
    v13 = xmmword_1803035C0;
    v14 = 0LL;
    v2 = v4(ppv, &v13, &v11, &v9, &v7);
    if ( v2 >= 0 )
    {
      v5 = ppv;
      ppv = 0LL;
      *a1 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
