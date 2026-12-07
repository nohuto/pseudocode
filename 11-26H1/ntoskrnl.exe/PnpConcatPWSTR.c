/*
 * XREFs of PnpConcatPWSTR
 * Callers:
 *     PiDqOpenUserObjectRegKey
 *     PipCheckForDenyExecute
 *     PiSwGetChildPdo
 *     PiSwInstanceInfoInit
 *     PiSwStopDestroy
 *     PnpActivatePdcForDeviceEvent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCbCatW
 */

__int64 __fastcall PnpConcatPWSTR(unsigned __int64 a1, ULONG a2, PVOID *a3, unsigned __int64 a4, char a5)
{
  char *v5; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r11
  _WORD *v10; // rax
  unsigned __int64 i; // rdx
  NTSTATUS j; // ebx
  size_t v13; // rbp
  _WORD *Pool2; // rax
  char *v15; // rsi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  const wchar_t *v18; // r8

  v5 = &a5;
  *a3 = 0LL;
  v8 = 0LL;
  v9 = 1LL;
  while ( v8 < a4 )
  {
    v10 = *(_WORD **)v5;
    v5 += 8;
    if ( v10 )
    {
      if ( a1 > 0x7FFFFFFF )
      {
        goto LABEL_21;
      }
      for ( i = a1; i; --i )
      {
        if ( !*v10 )
        {
          break;
        }
        ++v10;
      }
      j = i == 0 ? 0xC000000D : 0;
      if ( !i )
      {
        goto LABEL_23;
      }
      v9 += (a1 - i) & -(__int64)(i != 0);
    }
    ++v8;
  }
  if ( v9 > a1 )
  {
LABEL_21:
    j = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  v13 = 2 * v9;
  if ( !is_mul_ok(v9, 2uLL) )
  {
    j = STATUS_INTEGER_OVERFLOW;
    goto LABEL_23;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v9, a2);
  *a3 = Pool2;
  if ( !Pool2 )
  {
    j = STATUS_INSUFFICIENT_RESOURCES;
LABEL_23:
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, a2);
      *a3 = 0LL;
    }
    return (unsigned int)j;
  }
  *Pool2 = 0;
  v15 = &a5;
  v16 = a4;
  v17 = 0LL;
  for ( j = 0; v17 < v16; ++v17 )
  {
    v15 += 8;
    v18 = (const wchar_t *)*((_QWORD *)v15 - 1);
    if ( v18 )
    {
      j = RtlStringCbCatW((NTSTRSAFE_PWSTR)*a3, v13, v18);
      if ( j < 0 )
      {
        goto LABEL_23;
      }
      v16 = a4;
    }
  }
  return (unsigned int)j;
}
