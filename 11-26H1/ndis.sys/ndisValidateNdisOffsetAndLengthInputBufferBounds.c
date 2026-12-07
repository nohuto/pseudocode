/*
 * XREFs of ndisValidateNdisOffsetAndLengthInputBufferBounds
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ndisValidateNdisOffsetAndLengthInputString
 * Callees:
 *     Feature_3014440251__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ndisValidateNdisOffsetAndLengthInputBufferBounds(__int64 a1, unsigned int *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rdi
  unsigned int *v4; // r12
  __int64 v5; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rsi

  v3 = *(_QWORD *)(a1 + 24);
  v4 = a2 + 2;
  v5 = *(_QWORD *)(a1 + 184);
  *a3 = 0LL;
  v8 = *(unsigned int *)(v5 + 16);
  if ( (unsigned __int64)a2 < v3 )
  {
    return 0;
  }
  v9 = v8 + v3;
  if ( (unsigned __int64)v4 > v8 + v3 )
  {
    return 0;
  }
  v10 = v3 + *a2;
  v11 = v10 + a2[1];
  if ( v9 < v3 )
  {
    return 0;
  }
  Feature_3014440251__private_IsEnabledDeviceUsageNoInline();
  if ( v10 < v3 || v11 < v10 || v11 > v9 || v10 <= (unsigned __int64)a2 && v11 > (unsigned __int64)a2 )
  {
    return 0;
  }
  if ( v10 <= (unsigned __int64)v4 && v11 > (unsigned __int64)v4 )
  {
    return 0;
  }
  *a3 = v10;
  return 1;
}
