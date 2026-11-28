/*
 * XREFs of EQoSpLookupOrCreatePolicyTable @ 0x140181170
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x140115230 (EQoSLookupPolicyTableEx.c)
 *     EQoSCreatePolicyTable @ 0x14017FDF8 (EQoSCreatePolicyTable.c)
 */

__int64 __fastcall EQoSpLookupOrCreatePolicyTable(void *Src, size_t Size, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  _QWORD *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = Size;
  *a3 = 0LL;
  v10 = 0LL;
  *a4 = 0LL;
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Src, &v10);
  v11 = v8;
  if ( !v8 )
  {
    result = EQoSCreatePolicyTable(Src, v4, &v11);
    if ( (int)result < 0 )
      return result;
    *a4 = v10;
    v8 = v11;
  }
  *a3 = v8;
  return 0LL;
}
