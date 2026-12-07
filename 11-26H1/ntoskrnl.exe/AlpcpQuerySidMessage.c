/*
 * XREFs of AlpcpQuerySidMessage
 * Callers:
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpQuerySidToken
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall AlpcpQuerySidMessage(__int64 a1, __int64 a2, volatile void *a3, unsigned int a4, unsigned int *a5)
{
  __int64 result; // rax
  unsigned int SidToken; // ebx
  _BYTE v11[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v13[12]; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+4Ch] [rbp-6Ch]
  PVOID Object; // [rsp+50h] [rbp-68h]

  v14 = 0;
  memset_0(v13, 0, 0x44uLL);
  v11[0] = 0;
  v12 = 0LL;
  result = AlpcpGetEffectiveTokenMessage(a1, a2, &v12, (__int64)v13, v11);
  if ( (int)result >= 0 )
  {
    SidToken = AlpcpQuerySidToken(v12, a3, a4, a5);
    if ( v11[0] )
    {
      ObfDereferenceObjectWithTag(Object, 'cCeS');
    }
    return SidToken;
  }
  return result;
}
