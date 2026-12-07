/*
 * XREFs of ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDPITransformationMonitor
 *     xxxSendMessage
 */

__int64 __fastcall xxxQueryLegacyActivation(
        struct tagWND *a1,
        struct tagWND *a2,
        unsigned __int16 a3,
        const struct tagPOINTEREVENTINT *a4)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // r12
  __int64 v9; // rsi
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // xmm0_8
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  struct tagTHREADINFO *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 DPITransformationMonitor; // [rsp+28h] [rbp-40h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+70h] [rbp+8h]

  v4 = 0LL;
  v5 = a3;
  v19 = 0LL;
  v9 = 3LL;
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 128LL) )
  {
    v10 = *((_QWORD *)PtiCurrent() + 100);
    v11 = PtiCurrent();
    v12 = *((_QWORD *)a4 + 5);
    v13 = *(_QWORD *)((char *)v11 + 788);
    LODWORD(v11) = *((_DWORD *)v11 + 199);
    v21 = v13;
    v22 = (int)v11;
    *((_QWORD *)PtiCurrent() + 100) = v12;
    v14 = *((_QWORD *)a1 + 5);
    v15 = *((_QWORD *)a4 + 5);
    v19 = v15;
    if ( (*(_DWORD *)(v14 + 288) & 0xF) != 2 )
    {
      DPITransformationMonitor = GetDPITransformationMonitor(v15, (__int64)a1);
      PhysicalToLogicalDPIPoint((__int64)&v19, (__int64)&v19, 0LL, (__int64)&DPITransformationMonitor);
    }
    *(_QWORD *)((char *)PtiCurrent() + 788) = v19;
    if ( a2 )
    {
      v4 = *(_QWORD *)a2;
    }
    v16 = xxxSendMessage((_SLIST_HEADER **)a1, 33LL, v4, (void **)(v5 | 0x2460000));
    *((_QWORD *)PtiCurrent() + 100) = v10;
    v17 = PtiCurrent();
    *(_QWORD *)((char *)v17 + 788) = v21;
    *((_DWORD *)v17 + 199) = v22;
    if ( v16 != 3 && v16 != 4 )
    {
      return 1LL;
    }
  }
  return v9;
}
