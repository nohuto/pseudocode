/*
 * XREFs of ?_CreateStartViewFilter@CViewFramework@@AEAAJXZ @ 0x18027B810
 * Callers:
 *     ?OnPreViewCreated@CViewFramework@@UEAAJPEAUIShellView@@@Z @ 0x18027AFF0 (-OnPreViewCreated@CViewFramework@@UEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CViewFramework::_CreateStartViewFilter(CViewFramework *this)
{
  __int64 *v1; // rdi
  int v2; // ebx
  __int16 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+70h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 136);
  if ( *((_QWORD *)this + 17) )
  {
    return 0;
  }
  else
  {
    v6 = 0LL;
    v5 = 0;
    v4 = 19;
    v2 = SHCreateLeafCondition(
           &PKEY_Launcher_ViewID,
           1LL,
           &v4,
           &pszStr1,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v6);
    if ( v2 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
      v2 = SHCreateFilter(
             L"Start View",
             0LL,
             &PKEY_Launcher_ViewID,
             0LL,
             v6,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             v1);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  return (unsigned int)v2;
}
