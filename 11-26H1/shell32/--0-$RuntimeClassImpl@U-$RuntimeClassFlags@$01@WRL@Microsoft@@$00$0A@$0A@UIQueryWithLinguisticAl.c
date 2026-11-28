/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18038B7BC
 * Callers:
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x18038B98C (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18038B7A4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIQueryWithLinguisticAlternati.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>(a1);
  result = v1;
  *(_DWORD *)(v1 + 20) = 1;
  return result;
}
