/*
 * XREFs of DllGetActivationFactory @ 0x1801ED9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x1801ED998 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 __fastcall DllGetActivationFactory(HSTRING a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx

  v4 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<5>((__int64)v4, v5, a1, a2);
}
