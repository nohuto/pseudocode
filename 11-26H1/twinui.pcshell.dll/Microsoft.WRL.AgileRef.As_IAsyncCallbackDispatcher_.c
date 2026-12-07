/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ??$RunSync@V_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@Z
 *     CreationThreadDispatcher::RunSync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 *     CreationThreadDispatcher::RunSync__lambda_0fe5419d9ccfd7db8908df32b2723140___
 *     CreationThreadDispatcher::RunSync__lambda_15e06da614362efd86ae77782985bac7___
 *     CreationThreadDispatcher::RunSync__lambda_1a4d461b071b17a49d9b71157d22f5c1___
 *     CreationThreadDispatcher::RunSync__lambda_1ffeb2ec45e68daa8c54666c73698e49__&_
 *     CreationThreadDispatcher::RunSync__lambda_23ed8de751c538c52e77decd9450a944___
 *     CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___
 *     CreationThreadDispatcher::RunSync__lambda_39011a0525b85c0c4a9a6636d6d62842___
 *     CreationThreadDispatcher::RunSync__lambda_48fe74fd6c8de2634d5c7b2ac4de774b___
 *     CreationThreadDispatcher::RunSync__lambda_5fb34dca825284ea67ff945056291927___
 *     CreationThreadDispatcher::RunSync__lambda_6016a4952a1cba8173ba454c267c23ee___
 *     CreationThreadDispatcher::RunSync__lambda_69d9ef6fc6ed46a0f7ee084c69521a4d___
 *     CreationThreadDispatcher::RunSync__lambda_6bd17a0f38fc15379b652e4a7dca1691___
 *     CreationThreadDispatcher::RunSync__lambda_77fe8ae342166d7845b5ba2ada9e6622___
 *     CreationThreadDispatcher::RunSync__lambda_7c0ea6bcd92fa0f22b391c2e3237e792___
 *     CreationThreadDispatcher::RunSync__lambda_852553b0b4df132fc733892ff7774cb3__&_
 *     CreationThreadDispatcher::RunSync__lambda_93c8db53ca7abbafec6fe8a9ebc0b6ac___
 *     CreationThreadDispatcher::RunSync__lambda_9e701846534fcf824bbd12d07f37d0a4___
 *     CreationThreadDispatcher::RunSync__lambda_b5bbcb288e0e0705de5cb01fe7e90f32___
 *     CreationThreadDispatcher::RunSync__lambda_c282c55e42b733ffb4ab46b4992a1d5f___
 *     CreationThreadDispatcher::RunSync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___
 *     CreationThreadDispatcher::RunSync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___
 *     CreationThreadDispatcher::RunSync__lambda_d8f5fa1139a2b5a955c089535e3f63ea___
 *     CreationThreadDispatcher::RunSync__lambda_f8842f496e139d5360b79ce941c25917___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
             a2);
  }
  return result;
}
