/*
 * XREFs of ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_4ea48a35_60ae_446f_8fd6_e6a8d82459f7, a2);
}
