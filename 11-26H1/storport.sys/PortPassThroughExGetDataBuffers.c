/*
 * XREFs of PortPassThroughExGetDataBuffers
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortPassThroughExValidate
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PortPassThroughExGetDataBuffers(__int64 a1, _IRP *a2, char a3, _QWORD *a4, _QWORD *a5)
{
  char *v5; // r10
  char *v6; // rax
  _QWORD *result; // rax

  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( a3 )
    {
      v6 = *(char **)(a1 + 40);
    }
    else
    {
      v6 = (char *)a2->AssociatedIrp.MasterIrp + *(_QWORD *)(a1 + 40);
    }
  }
  else
  {
    v6 = 0LL;
  }
  *a4 = v6;
  if ( *(_DWORD *)(a1 + 36) )
  {
    if ( a3 )
    {
      v5 = *(char **)(a1 + 48);
    }
    else
    {
      v5 = (char *)a2->AssociatedIrp.MasterIrp + *(_QWORD *)(a1 + 48);
    }
  }
  result = a5;
  *a5 = v5;
  return result;
}
