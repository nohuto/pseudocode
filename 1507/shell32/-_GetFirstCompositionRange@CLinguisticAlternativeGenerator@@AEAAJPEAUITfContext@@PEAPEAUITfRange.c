/*
 * XREFs of ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x1803C7E80
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803C7FC0 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  struct ITfContextVtbl *lpVtbl; // rax
  int v5; // edi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v12);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v12;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v11);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v7 + 32LL))(v7, 1LL, &v10, &v13);
      if ( v5 >= 0 )
      {
        if ( v13 )
          v5 = (*(__int64 (__fastcall **)(__int64, struct ITfRange **))(*(_QWORD *)v10 + 32LL))(v10, a3);
        else
          v5 = 0;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
