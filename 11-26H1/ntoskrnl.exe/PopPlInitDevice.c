/*
 * XREFs of PopPlInitDevice
 * Callers:
 *     PopPlInitDevices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitComponents
 *     PopPlInitWString
 */

__int64 __fastcall PopPlInitDevice(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4, UNICODE_STRING **a5)
{
  int inited; // edi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v11; // rbx
  unsigned __int64 i; // rcx

  if ( (unsigned __int64)(a2 + 11) > a4 )
  {
    inited = -1073741306;
LABEL_10:
    v11 = 0LL;
    goto LABEL_11;
  }
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'lPoP');
  v11 = Pool2;
  if ( Pool2 )
  {
    inited = PopPlInitWString(Pool2, *a2, a3, a4);
    if ( inited < 0 )
    {
      goto LABEL_9;
    }
    *(_QWORD *)&v11[1].Length = a1;
    for ( i = 0LL; i < 4; ++i )
    {
      *(_QWORD *)(&v11[2].MaximumLength + 4 * i + 1) = *(_QWORD *)&a2[2 * i + 1];
    }
    inited = PopPlInitComponents(
               (__int64)v11,
               a3 + a2[10],
               a2[9],
               a3,
               a4,
               (unsigned __int64 *)&v11[4].Buffer,
               &v11[5].Length);
    if ( inited < 0 )
    {
LABEL_9:
      ExFreePoolWithTag(v11, 'lPoP');
      goto LABEL_10;
    }
  }
  else
  {
    inited = -1073741670;
  }
LABEL_11:
  *a5 = v11;
  return (unsigned int)inited;
}
