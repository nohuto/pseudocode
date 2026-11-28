/*
 * XREFs of ?GetIids@CObservableProperty@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180378FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableProperty::GetIids(CObservableProperty *this, unsigned int *a2, struct _GUID **a3)
{
  struct _GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178;
  *a2 = 3;
  *a3 = v5;
  return 0LL;
}
