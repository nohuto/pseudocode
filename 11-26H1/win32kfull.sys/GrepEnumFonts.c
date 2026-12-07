/*
 * XREFs of ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callers:
 *     NtGdiEnumFonts
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall GrepEnumFonts(
        struct XDCOBJ *a1,
        __int64 a2,
        unsigned int a3,
        WCHAR *a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  void *v7; // r14
  unsigned int *v9; // rsi
  unsigned int v10; // r13d
  __int64 v12; // rcx
  __int64 v13; // r15
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 SessionState; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  struct PFF *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int8 v30; // bl
  _QWORD v32[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 *v33[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 *v34[2]; // [rsp+80h] [rbp-31h] BYREF
  _DWORD v35[5]; // [rsp+90h] [rbp-21h] BYREF
  int v36; // [rsp+A4h] [rbp-Dh]
  int v37; // [rsp+A8h] [rbp-9h]
  unsigned int v38; // [rsp+ACh] [rbp-5h]
  int v39; // [rsp+B0h] [rbp-1h]
  unsigned int v40; // [rsp+B4h] [rbp+3h]
  __int64 v41; // [rsp+100h] [rbp+4Fh] BYREF
  unsigned int v42; // [rsp+110h] [rbp+5Fh] BYREF

  v42 = a3;
  v7 = a7;
  v9 = a6;
  v10 = a2;
  if ( !a7 )
  {
    *a6 = 0;
  }
  a7 = *(_DWORD **)(*(_QWORD *)a1 + 48LL);
  v12 = (unsigned int)a7[10];
  if ( (v12 & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts((struct DHPDEV__ ***)&a7);
  }
  v13 = *(_QWORD *)(W32GetSessionState(v12, a2) + 96);
  v41 = *(_QWORD *)(v13 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v41);
  v40 = a5;
  v39 = 0;
  v35[3] = 0;
  v14 = a7[531];
  if ( v14 )
  {
    v37 = 0;
    v36 = 1;
    if ( v14 == 4 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v37 = 1;
  }
  v36 = 0;
LABEL_10:
  v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 236LL);
  if ( (v15 & 1) != 0 || (v15 = (unsigned int)a7[10], v35[0] = 0, (v15 & 1) == 0) )
  {
    v35[0] = 1;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v15);
  if ( (a7[10] & 1) == 0 || (v17 = CurrentThreadDpiAwarenessContext & 0xF, v17 == 1) || v17 == 2 )
  {
    v18 = a7[540];
  }
  else
  {
    v18 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  v35[1] = v18;
  v19 = W32GetCurrentThreadDpiAwarenessContext(a7);
  v20 = (unsigned int)a7[10];
  if ( (v20 & 1) == 0 || (v20 = v19 & 0xF, (_DWORD)v20 == 1) || (_DWORD)v20 == 2 )
  {
    v21 = a7[541];
  }
  else
  {
    v21 = (v19 >> 8) & 0x1FF;
  }
  v35[2] = v21;
  v35[4] = *(_BYTE *)(v13 + 20348) & 1;
  v38 = v42 & 0x200;
  SessionState = W32GetSessionState(a7, v20);
  v23 = *(_QWORD *)a1;
  v42 = 0;
  v24 = *(_QWORD *)(v23 + 48);
  v32[0] = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20400LL);
  v25 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v32, v24, &v42);
  if ( !v25
    || (v32[0] = v25,
        v34[0] = *(__int64 **)(v13 + 20392),
        v33[0] = *(__int64 **)(v13 + 20384),
        (v30 = EnumDeviceAndEngine(
                 a4,
                 v26,
                 v10,
                 (struct _EFFILTER_INFO *)v35,
                 v34,
                 v33,
                 (struct PFFOBJ *)v32,
                 (struct PDEVOBJ *)&a7,
                 a1,
                 v9,
                 v7)) == 0) )
  {
    v28 = *(_QWORD *)(W32GetSessionState(v27, v26) + 96);
    v33[0] = *(__int64 **)(v28 + 20392);
    v34[0] = *(__int64 **)(v28 + 20384);
    v30 = EnumEngineOnly(a4, v29, v10, (struct _EFFILTER_INFO *)v35, v33, v34, a1, v9, v7);
  }
  SEMOBJ<17>::vUnlock(&v41, v26);
  return v30;
}
