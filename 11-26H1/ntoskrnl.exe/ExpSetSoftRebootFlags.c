/*
 * XREFs of ExpSetSoftRebootFlags
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall ExpSetSoftRebootFlags(int a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // r9
  unsigned int v4; // edi
  unsigned int v5; // ecx
  __int64 v6; // r8
  signed __int32 v7; // ett
  __int32 v8; // esi
  int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 Buffer; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[8]; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+6Ch] [rbp-94h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  char v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  char v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  __int64 (__fastcall *v30)(); // [rsp+A0h] [rbp-60h]
  char v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B4h] [rbp-4Ch]
  __int64 (__fastcall *v34)(); // [rsp+B8h] [rbp-48h]
  char v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v37)(); // [rsp+D0h] [rbp-30h]
  char v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E4h] [rbp-1Ch]
  __int64 (__fastcall *v41)(); // [rsp+E8h] [rbp-18h]
  char v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  __int64 v45; // [rsp+100h] [rbp+0h]
  char v46; // [rsp+108h] [rbp+8h]
  __int64 v47; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v48)(); // [rsp+118h] [rbp+18h]
  char v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  __int64 (__fastcall *v52)(); // [rsp+130h] [rbp+30h]
  char v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+144h] [rbp+44h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  char v57; // [rsp+150h] [rbp+50h]
  int v58; // [rsp+158h] [rbp+58h]
  int v59; // [rsp+15Ch] [rbp+5Ch]
  __int64 v60; // [rsp+160h] [rbp+60h]
  char v61; // [rsp+168h] [rbp+68h]
  int v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+174h] [rbp+74h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  char v65; // [rsp+180h] [rbp+80h]
  int v66; // [rsp+188h] [rbp+88h]
  int v67; // [rsp+18Ch] [rbp+8Ch]
  __int64 (__fastcall *v68)(); // [rsp+190h] [rbp+90h]
  char v69; // [rsp+198h] [rbp+98h]
  int v70; // [rsp+1A0h] [rbp+A0h]
  int v71; // [rsp+1A4h] [rbp+A4h]
  __int64 (__fastcall *v72)(); // [rsp+1A8h] [rbp+A8h]
  char v73; // [rsp+1B0h] [rbp+B0h]
  int v74; // [rsp+1B8h] [rbp+B8h]
  int v75; // [rsp+1BCh] [rbp+BCh]
  __int64 (__fastcall *v76)(); // [rsp+1C0h] [rbp+C0h]
  char v77; // [rsp+1C8h] [rbp+C8h]
  int v78; // [rsp+1D0h] [rbp+D0h]
  int v79; // [rsp+1D4h] [rbp+D4h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  char v81; // [rsp+1E0h] [rbp+E0h]
  int v82; // [rsp+1E8h] [rbp+E8h]
  int v83; // [rsp+1ECh] [rbp+ECh]
  __int64 (__fastcall *v84)(); // [rsp+1F0h] [rbp+F0h]
  char v85; // [rsp+1F8h] [rbp+F8h]
  int v86; // [rsp+200h] [rbp+100h]
  int v87; // [rsp+204h] [rbp+104h]
  __int64 (__fastcall *v88)(); // [rsp+208h] [rbp+108h]
  char v89; // [rsp+210h] [rbp+110h]
  __int64 v90; // [rsp+218h] [rbp+118h]
  __int64 v91; // [rsp+220h] [rbp+120h]
  char v92; // [rsp+228h] [rbp+128h]
  int v93; // [rsp+230h] [rbp+130h]
  int v94; // [rsp+234h] [rbp+134h]
  __int64 v95; // [rsp+238h] [rbp+138h]
  char v96; // [rsp+240h] [rbp+140h]

  Buffer = 0LL;
  CurrentThread = KeGetCurrentThread();
  v34 = BapdpKsrCompleteScenarioPhase0;
  v3 = 16LL;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0;
  v21 = 0;
  v22 = 32;
  v23 = 0LL;
  v37 = BapdpKsrCancelScenario;
  v48 = BapdpKsrCancelScenario;
  v52 = BapdpKsrCompleteScenario;
  v59 = 80;
  v62 = 80;
  v76 = BapdpKsrComplete;
  v24 = 0;
  v25 = 32LL;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 8;
  v30 = BapdpKsrInitiateScenarioPhase0;
  v31 = 0;
  v32 = 8;
  v33 = 16;
  v35 = 0;
  v36 = 8LL;
  v38 = 0;
  v39 = 0;
  v40 = 16;
  v41 = BapdpKsrpInitiateScenario;
  v42 = 0;
  v43 = 16;
  v44 = 16;
  v45 = 0LL;
  v46 = 0;
  v47 = 16LL;
  v49 = 0;
  v50 = 16;
  v51 = 2;
  v53 = 0;
  v54 = 0;
  v55 = 1;
  v56 = 0LL;
  v57 = 0;
  v58 = 16;
  v60 = 0LL;
  v61 = 1;
  v63 = 16;
  v64 = 0LL;
  v65 = 1;
  v66 = 2;
  v67 = 8;
  v68 = BapdpKsrInitiateScenarioPhase0;
  v69 = 0;
  v70 = 2;
  v71 = 16;
  v72 = BapdpKsrpInitiateScenario;
  v73 = 0;
  v74 = 2;
  v75 = 1;
  v77 = 0;
  v78 = 1;
  v79 = 1;
  v80 = 0LL;
  v81 = 0;
  v82 = 1;
  v83 = 8;
  v84 = BapdpKsrInitiateScenarioPhase0;
  v85 = 0;
  v86 = 1;
  v87 = 16;
  v88 = BapdpKsrpInitiateScenario;
  v89 = 0;
  v90 = 1LL;
  v91 = 0LL;
  v92 = 0;
  v93 = 1;
  v94 = 32;
  v95 = 0LL;
  v96 = 0;
  if ( a1 < 0 || (a1 & 0x40000000) != 0 )
  {
    return 3221225485LL;
  }
  LOBYTE(v3) = CurrentThread->PreviousMode;
  v4 = a1 & 0xC000017B;
  v5 = 0;
  v6 = a1 & 0x4000017B | 0x80000000;
  while ( v5 < 0x15 )
  {
    if ( v4 == *((_DWORD *)&v18 + 6 * (int)v5 + 1) && (!v20[24 * v5] || !(_BYTE)v3) )
    {
      v7 = *((_DWORD *)&v18 + 6 * (int)v5);
      v8 = _InterlockedCompareExchange(&ExSoftRebootState, v6, v7);
      if ( v7 == v8 )
      {
        _m_prefetchw(&ExSoftRebootFlags);
        v9 = ExSoftRebootFlags;
        v10 = ExSoftRebootFlags & 0x40000000;
        if ( *(_QWORD *)&v20[24 * v5 - 8] )
        {
          v11 = guard_dispatch_icall_no_overrides((unsigned int)ExSoftRebootFlags, (unsigned int)a1, v6, v3);
        }
        else
        {
          v11 = 0;
        }
        v12 = ExSoftRebootFlags & 0x3EFFFE84;
        v13 = a1 & 0x8100017B | 0x40000000;
        if ( !v10 )
        {
          v13 = a1 & 0xC100017B;
        }
        if ( v11 < 0 )
        {
          ExSoftRebootFlags = v12 | v9 & 0xC100017B;
          _InterlockedExchange(&ExSoftRebootState, v8);
        }
        else
        {
          v14 = v12 | v13;
          ExSoftRebootFlags = v14;
          if ( v4 == 32 )
          {
            v15 = v14 | 0x40000000;
            goto LABEL_21;
          }
          if ( v8 == 32 && (a1 & 0x20000000) != 0 )
          {
            v15 = v14 & 0xBFFFFFFF;
LABEL_21:
            ExSoftRebootFlags = v15;
          }
          _InterlockedExchange(&ExSoftRebootState, v4);
          LODWORD(Buffer) = v8;
          HIDWORD(Buffer) = a1 & 0xC000017B;
          ZwUpdateWnfStateData(&WNF_KSR_STATE_TRANSITION, &Buffer, 8u, 0LL, 0LL, 0, 0);
        }
        return (unsigned int)v11;
      }
    }
    ++v5;
  }
  return 3221266435LL;
}
