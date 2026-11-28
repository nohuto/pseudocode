/*
 * XREFs of ?GetIids@CObservableItemCollectionVectorChangedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::GetIids(
        CObservableItemCollectionVectorChangedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  struct _GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_575933df_34fe_4480_af15_07691f3d5d9b;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  *a2 = 2;
  *a3 = v5;
  return 0LL;
}
