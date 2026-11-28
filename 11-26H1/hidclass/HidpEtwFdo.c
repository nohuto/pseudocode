/*
 * XREFs of HidpEtwFdo @ 0x180022A98
 * Callers:
 *     HidpEtwRundown @ 0x180015F40 (HidpEtwRundown.c)
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall HidpEtwFdo(__int64 a1, const GUID *a2, char a3)
{
  unsigned int v3; // r9d
  char *Pool2; // rdi
  int v8; // esi
  char v9; // dl
  int v10; // ecx
  void *v11; // rax
  int v12; // r8d
  void *v13; // rax
  int v14; // r8d
  void *v15; // rax
  int v16; // r8d
  void *v17; // rax
  int v18; // r8d
  void *v19; // rax
  PVOID v20; // rcx
  int *v21; // r8
  int v22; // eax
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // r8d
  __int64 v26; // r10
  __int64 v27; // rcx
  __int64 v28; // r9
  char *v29; // rax
  unsigned int v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+64h] [rbp-9Ch] BYREF
  int v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+6Ch] [rbp-94h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  void *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  void *v44; // [rsp+C0h] [rbp-40h]
  int v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+CCh] [rbp-34h]
  void *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  void *v50; // [rsp+E0h] [rbp-20h]
  int v51; // [rsp+E8h] [rbp-18h]
  int v52; // [rsp+ECh] [rbp-14h]
  void *v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+FCh] [rbp-4h]
  unsigned int *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  int *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  void *v60; // [rsp+120h] [rbp+20h]
  int v61; // [rsp+128h] [rbp+28h]
  int v62; // [rsp+12Ch] [rbp+2Ch]
  __int64 v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  int *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  int *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int64 v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  __int64 v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  __int64 v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  __int64 v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  __int64 v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  __int64 v79; // [rsp+1B0h] [rbp+B0h]
  __int64 v80; // [rsp+1B8h] [rbp+B8h]
  char *v81; // [rsp+1C0h] [rbp+C0h]
  int v82; // [rsp+1C8h] [rbp+C8h]
  int v83; // [rsp+1CCh] [rbp+CCh]

  v3 = *(_DWORD *)(a1 + 168);
  v31 = 0;
  v30 = v3;
  Pool2 = 0LL;
  v8 = 0;
  if ( v3 )
  {
    v8 = 68 * v3;
    Pool2 = (char *)ExAllocatePool2(64LL, 68 * v3, 1130654024LL);
    if ( !Pool2 )
    {
      v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 680),
          2u,
          3u,
          0x4Au,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *(_QWORD *)a1,
          v30,
          v8);
      return;
    }
    v3 = v30;
  }
  v10 = 2;
  *(_QWORD *)&UserData.Size = 4LL;
  v36 = 2LL;
  UserData.Ptr = a1 + 1856;
  v38 = 2LL;
  v35 = a1 + 108;
  v37 = a1 + 110;
  v39 = a1 + 112;
  v11 = *(void **)(a1 + 16);
  v40 = 2LL;
  if ( v11 )
  {
    v12 = *(_DWORD *)(a1 + 24);
  }
  else
  {
    v12 = 2;
    v11 = &unk_18002B1D4;
  }
  v41 = v11;
  v13 = *(void **)(a1 + 32);
  v42 = v12;
  v43 = 0;
  if ( v13 )
  {
    v14 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    v14 = 2;
    v13 = &unk_18002B1D4;
  }
  v44 = v13;
  v15 = *(void **)(a1 + 48);
  v45 = v14;
  v46 = 0;
  if ( v15 )
  {
    v16 = *(_DWORD *)(a1 + 56);
  }
  else
  {
    v16 = 2;
    v15 = &unk_18002B1D4;
  }
  v47 = v15;
  v17 = *(void **)(a1 + 64);
  v48 = v16;
  v49 = 0;
  if ( v17 )
  {
    v18 = *(_DWORD *)(a1 + 72);
  }
  else
  {
    v18 = 2;
    v17 = &unk_18002B1D4;
  }
  v50 = v17;
  v19 = *(void **)(a1 + 80);
  v51 = v18;
  v52 = 0;
  if ( v19 )
    v10 = *(_DWORD *)(a1 + 88);
  else
    v19 = &unk_18002B1D4;
  v54 = v10;
  v20 = *(PVOID *)(a1 + 136);
  v53 = v19;
  v55 = 0;
  v56 = &v30;
  v57 = 4LL;
  if ( !v20 || v20 == MmBadPointer || (v21 = (int *)(a1 + 144), (v22 = *(_DWORD *)(a1 + 144)) == 0) )
  {
    v22 = 0;
    v21 = &v31;
    v20 = 0LL;
  }
  v61 = v22;
  v63 = a1 + 364;
  v23 = *(unsigned int *)(a1 + 1584);
  v58 = v21;
  v59 = 4LL;
  v60 = v20;
  v62 = 0;
  v64 = 4LL;
  v24 = *(_DWORD *)(a1 + 4 * v23 + 1556);
  v65 = &v32;
  v33 = *(_DWORD *)(a1 + 248);
  v67 = &v33;
  v69 = a1 + 2104;
  v71 = a1 + 2064;
  v73 = a1 + 2072;
  v75 = a1 + 2080;
  v77 = a1 + 2088;
  v32 = v24;
  v66 = 4LL;
  v68 = 4LL;
  v70 = 8LL;
  v72 = 8LL;
  v74 = 8LL;
  v76 = 8LL;
  v78 = 8LL;
  v79 = a1 + 2096;
  v80 = 8LL;
  if ( v3 )
  {
    v25 = 0;
    do
    {
      v26 = *(_QWORD *)(a1 + 152);
      v27 = 68LL * v25;
      v28 = 424LL * v25;
      *(_DWORD *)&Pool2[v27] = *(_DWORD *)(v28 + v26);
      *(_WORD *)&Pool2[v27 + 4] = *(_WORD *)(v28 + v26 + 8);
      *(_WORD *)&Pool2[v27 + 6] = *(_WORD *)(v28 + v26 + 10);
      *(_DWORD *)&Pool2[v27 + 8] = *(_DWORD *)(v28 + v26 + 352);
      *(_QWORD *)&Pool2[v27 + 12] = *(_QWORD *)(v28 + v26 + 360);
      *(_QWORD *)&Pool2[v27 + 20] = *(_QWORD *)(v28 + v26 + 376);
      *(_QWORD *)&Pool2[v27 + 28] = *(_QWORD *)(v28 + v26 + 384);
      *(_QWORD *)&Pool2[v27 + 36] = *(_QWORD *)(v28 + v26 + 392);
      *(_QWORD *)&Pool2[v27 + 44] = *(_QWORD *)(v28 + v26 + 400);
      *(_QWORD *)&Pool2[v27 + 52] = *(_QWORD *)(v28 + v26 + 408);
      *(_QWORD *)&Pool2[v27 + 60] = *(_QWORD *)(v28 + v26 + 416);
      if ( a3 )
        _InterlockedExchange64((volatile __int64 *)(v28 + v26 + 416), 0LL);
      ++v25;
    }
    while ( v25 < v30 );
    v29 = Pool2;
  }
  else
  {
    v8 = 0;
    v29 = 0LL;
  }
  v81 = v29;
  v82 = v8;
  v83 = 0;
  EtwWrite(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_DEVICE_INFORMATION_V2, a2, 0x16u, &UserData);
  if ( a3 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 2096), 0LL);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
}
