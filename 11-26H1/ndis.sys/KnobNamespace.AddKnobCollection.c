/*
 * XREFs of ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 */

__int64 __fastcall KnobNamespace::AddKnobCollection(
        KnobNamespace *this,
        struct KnobDescriptor *a2,
        __int64 a3,
        unsigned __int8 (*a4)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        int (*a5)(void *, const struct KnobDescriptor *, unsigned __int64))
{
  unsigned __int8 (*v6)(void *, const struct KnobDescriptor *, unsigned __int64 *); // [rsp+20h] [rbp-28h]

  LOBYTE(a4) = 1;
  return KnobNamespace::BuildCollection(
           this,
           a2,
           a3,
           a4,
           v6,
           (int (*)(void *, const struct KnobDescriptor *, unsigned __int64))a5);
}
