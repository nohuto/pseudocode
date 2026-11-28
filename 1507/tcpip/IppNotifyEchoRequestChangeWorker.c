/*
 * XREFs of IppNotifyEchoRequestChangeWorker @ 0x1C00A4B10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyEchoRequestChangeWorker(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  __int64 v3; // rbp
  __int64 *v4; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  __int16 v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+2Ch] [rbp-3Ch]
  _QWORD *v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]
  _QWORD *v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+50h] [rbp-18h]
  int v15; // [rsp+54h] [rbp-14h]

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      v3 = v2[1];
      v4 = *(__int64 **)(v3 + 20360);
      v5 = *v4;
      v9 = 0;
      v7 = v5;
      v8 = 4;
      v11 = 32;
      v10 = v2 + 2;
      v12 = 1;
      v6 = -(*(_DWORD *)(v3 + 24) != 0);
      v13 = v2 + 6;
      v15 = 0;
      v14 = (v6 & 0xC) + 36;
      (*(void (__fastcall **)(__int64 *))(v4[1] + 8))(&v7);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 44, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v4 + 23), 0, 0);
      IppDereferenceNsiClientContext(v3);
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
