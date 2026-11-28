/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x1800C3380
 * Callers:
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180103824 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProvider_ea_180103824.c)
 * Callees:
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180077340 (-Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1800EDA4C (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = PlayToReceiverManagerLogging::Provider((__int64)a1);
    _tlgWriteActivityAutoStop<0,5>(v2, a1 + 2);
  }
  *a1 = 3;
}
