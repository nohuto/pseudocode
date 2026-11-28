/*
 * XREFs of PciArbiter_ScoreRequirement @ 0x1400A6F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_ScoreRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  bool v1; // zf
  ULONGLONG v3; // rax
  ULONGLONG QuadPart; // rcx
  ULONGLONG Length; // r9
  ULONGLONG TargetedProcessors; // rax
  ULONGLONG Alignment; // r8
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 i; // rax
  int v11; // edx
  __int64 result; // rax
  ULONGLONG v13; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v14; // [rsp+38h] [rbp+10h] BYREF
  ULONGLONG v15; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1->Type == 6;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v1 )
  {
    Alignment = a1->u.Port.Alignment;
    Length = a1->u.Port.Length;
    QuadPart = a1->u.Port.MinimumAddress.QuadPart;
    TargetedProcessors = a1->u.Interrupt.TargetedProcessors;
  }
  else
  {
    v3 = RtlIoDecodeMemIoResource(a1, &v15, &v13, &v14);
    QuadPart = v13;
    Length = v3;
    TargetedProcessors = v14;
    Alignment = v15;
  }
  if ( !Alignment )
    Alignment = 1LL;
  v8 = ~(Alignment - 1) & (Alignment + QuadPart - 1);
  v9 = 7;
  v13 = (TargetedProcessors - v8 - Length + 1) / Alignment + 1;
  for ( i = 7LL; i >= 0; --i )
  {
    v11 = *((unsigned __int8 *)&v13 + i);
    if ( (_BYTE)v11 )
    {
      v9 = (v11 + 256) << v9;
      break;
    }
    --v9;
  }
  result = v9 - 256;
  if ( (a1->Option & 9) == 0 )
    return v9;
  return result;
}
