/*
 * XREFs of ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall DwmWindowCreate(struct tagWND *a1, const struct tagWND *a2, const struct tagRECT *a3)
{
  _KPROCESS *v6; // rbx
  __int64 ProcessSequenceNumber; // r15
  unsigned int ProcessId; // r12d
  __int64 **v9; // rdx
  __int64 v10; // r13
  _DWORD *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  void *v14; // rdi
  __int128 v15; // xmm0
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+24h] [rbp-DCh]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh]
  int v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+5Ch] [rbp-A4h]
  __int64 v23; // [rsp+64h] [rbp-9Ch]
  int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  __int128 v26; // [rsp+74h] [rbp-8Ch]
  int v27; // [rsp+84h] [rbp-7Ch]
  __int128 v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+98h] [rbp-68h]
  __int128 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  unsigned int v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+CCh] [rbp-34h]
  __int128 v35; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v36; // [rsp+F0h] [rbp-10h]
  __int128 v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+10h]

  v35 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)&v35);
  DwmUpdateCloseButton(a1, 0);
  v6 = *(_KPROCESS **)(**((_QWORD **)a1 + 2) + 544LL);
  ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)v6);
  ProcessId = (unsigned int)PsGetProcessId(v6);
  v9 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
  v10 = **v9;
  v11 = (_DWORD *)*((_QWORD *)a1 + 5);
  v18 = v11[58];
  v17 = v11[6];
  v16 = v11[7];
  if ( a2 )
  {
    v12 = *(_QWORD *)a2;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)a1;
  v14 = (void *)ReferenceDwmApiPort(v11, v9);
  IncrementDWMWindowUniqueness();
  if ( v14 )
  {
    memset_0(&v19, 0, 0xA4uLL);
    v20 = 0x8000;
    v28 = v35;
    v24 = v16;
    v29 = v36;
    v25 = v17;
    v30 = v37;
    v19 = 10748028;
    v15 = (__int128)*a3;
    v21 = 1073741841;
    v22 = v13;
    v26 = v15;
    v23 = v12;
    v27 = v18;
    v31 = v38;
    v32 = v10;
    v33 = ProcessId;
    v34 = ProcessSequenceNumber;
    EtwUpdateEvent(v12, 1073741841LL);
    LpcRequestPort((__int64)v14, (__int64)&v19);
    ObfDereferenceObject(v14);
  }
}
