/*
 * XREFs of ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

__int64 __fastcall WINRT_GetActivationFactory(HSTRING a1, void **a2)
{
  _QWORD *activation_factory; // rax
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  int v10; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( a1 )
    {
      v8 = (const WCHAR *)*((_QWORD *)a1 + 2);
      v9 = *((unsigned int *)a1 + 1);
    }
    else
    {
      v8 = &pvData;
      v9 = 0LL;
    }
    activation_factory = winrt_get_activation_factory(&v8);
    *a2 = activation_factory;
    if ( activation_factory )
    {
      result = 0LL;
    }
    else
    {
      v6 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
      result = Microsoft::WRL::Details::GetActivationFactory<1>((Microsoft::WRL::Details *)v6, v7, a1, a2);
    }
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}
