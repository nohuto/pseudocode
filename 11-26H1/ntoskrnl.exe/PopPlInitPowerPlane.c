/*
 * XREFs of PopPlInitPowerPlane
 * Callers:
 *     PopPlRegisterPowerPlane
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitDevices
 *     PopPlInitWString
 */

__int64 __fastcall PopPlInitPowerPlane(unsigned int *a1, __int64 a2, unsigned __int64 a3, UNICODE_STRING **a4)
{
  int inited; // edi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v10; // rbx
  wchar_t *Buffer; // rcx

  if ( (unsigned __int64)(a1 + 13) > a3 )
  {
    inited = -1073741306;
LABEL_11:
    v10 = 0LL;
    goto LABEL_12;
  }
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'lPoP');
  v10 = Pool2;
  if ( Pool2 )
  {
    inited = PopPlInitWString(Pool2, *a1, a2, a3);
    if ( inited >= 0 )
    {
      *(_QWORD *)&v10[1].Length = 0LL;
      inited = PopPlInitDevices(
                 (__int64)v10,
                 (__int64)(a1 + 2),
                 a1[1],
                 a2,
                 a3,
                 (unsigned __int64 *)&v10[3].Length,
                 &v10[3].Buffer);
      if ( inited >= 0 )
      {
        goto LABEL_12;
      }
      Buffer = v10->Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 'lPoP');
      }
      *v10 = 0LL;
    }
    ExFreePoolWithTag(v10, 'lPoP');
    goto LABEL_11;
  }
  inited = -1073741670;
LABEL_12:
  *a4 = v10;
  return (unsigned int)inited;
}
