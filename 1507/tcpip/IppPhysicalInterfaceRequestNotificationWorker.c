/*
 * XREFs of IppPhysicalInterfaceRequestNotificationWorker @ 0x1C016EA20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppPhysicalInterfaceRequestNotificationWorker(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  __int64 v3; // rbp
  __int64 *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int16 v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+2Ch] [rbp-3Ch]
  _QWORD *v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+40h] [rbp-28h]
  _QWORD *v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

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
      v8 = 0;
      v14 = 0;
      v6 = v5;
      v7 = 26;
      v9 = v2 + 2;
      v12 = v2 + 37;
      v10 = 280;
      v11 = 1;
      v13 = 16;
      (*(void (__fastcall **)(__int64 *))(v4[1] + 8))(&v6);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 68, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v4 + 35), 0, 0);
      IppDereferenceNsiClientContext(v3);
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
