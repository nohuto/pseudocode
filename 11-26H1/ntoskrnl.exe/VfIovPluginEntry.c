/*
 * XREFs of VfIovPluginEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifRegisterPlugin
 *     ViIovInitialization
 */

__int64 __fastcall VfIovPluginEntry(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-E0h] BYREF
  int v4; // [rsp+28h] [rbp-D8h]
  __int64 (__fastcall *v5)(); // [rsp+30h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  const char *v7; // [rsp+40h] [rbp-C0h]
  int v8; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall *v9)(); // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  const char *v11; // [rsp+60h] [rbp-A0h]
  int v12; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v13)(); // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  const char *v15; // [rsp+80h] [rbp-80h]
  int v16; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v17)(); // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  const char *v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v21)(); // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v25)(); // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  const char *v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v30)(); // [rsp+F8h] [rbp-8h]
  const char *v31; // [rsp+100h] [rbp+0h]
  int v32; // [rsp+108h] [rbp+8h]
  __int64 v33; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v34)(); // [rsp+118h] [rbp+18h]
  const char *v35; // [rsp+120h] [rbp+20h]
  int v36; // [rsp+128h] [rbp+28h]
  __int64 v37; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v38)(); // [rsp+138h] [rbp+38h]
  const char *v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+148h] [rbp+48h]
  __int64 (__fastcall *v41)(); // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  const char *v43; // [rsp+160h] [rbp+60h]
  int v44; // [rsp+168h] [rbp+68h]
  __int64 (__fastcall *v45)(); // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+178h] [rbp+78h]
  const char *v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  __int64 (__fastcall *v49)(); // [rsp+190h] [rbp+90h]
  __int64 v50; // [rsp+198h] [rbp+98h]
  const char *v51; // [rsp+1A0h] [rbp+A0h]
  int v52; // [rsp+1A8h] [rbp+A8h]
  __int64 (__fastcall *v53)(); // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1B8h] [rbp+B8h]

  ViIovInitialization(a1, a2);
  v4 = 329;
  v6 = 0LL;
  qword_140F08EE8 = (__int64)ViIovPluginUnload;
  v3 = "IoInitializeRemoveLockEx";
  v5 = ViSpIoAllocateIrp_Exit;
  v7 = "IoAcquireRemoveLockEx";
  v9 = ViSpIoAllocateIrp_Exit;
  v11 = "IoReleaseRemoveLockEx";
  v13 = ViSpIoAllocateIrp_Exit;
  v15 = "IoReleaseRemoveLockAndWaitEx";
  v17 = ViSpIoAllocateIrp_Exit;
  v19 = "ExFreePool";
  v21 = ViIovExFreePool_Entry;
  v23 = "ExFreePoolWithTag";
  v25 = ViIovExFreePoolWithTag_Entry;
  v27 = "IoBuildAsynchronousFsdRequest";
  v30 = ViIovIoBuildAsynchronousFsdRequest_Exit;
  v31 = "IoBuildDeviceIoControlRequest";
  v34 = ViIovIoBuildDeviceIoControlRequest_Exit;
  v35 = "IoBuildSynchronousFsdRequest";
  v38 = ViIovIoBuildSynchronousFsdRequest_Exit;
  v39 = "IoAllocateIrp";
  v41 = ViSpIoAllocateIrp_Exit;
  v43 = "IoAllocateIrpEx";
  v45 = ViSpIoAllocateIrp_Exit;
  v47 = "IoInitializeTimer";
  v49 = ViIoInitializeTimer_Entry;
  v51 = "IoFreeIrp";
  v53 = ViSpIoAllocateIrp_Exit;
  v8 = 370;
  v10 = 0LL;
  v12 = 315;
  v14 = 0LL;
  v16 = 316;
  v18 = 0LL;
  v20 = 400;
  v22 = 0LL;
  v24 = 399;
  v26 = 0LL;
  v28 = 361;
  v29 = 0LL;
  v32 = 360;
  v33 = 0LL;
  v36 = 359;
  v37 = 0LL;
  v40 = 365;
  v42 = 0LL;
  v44 = 366;
  v46 = 0LL;
  v48 = 328;
  v50 = 0LL;
  v52 = 339;
  v54 = 0LL;
  return DifRegisterPlugin((__int64)&v3, 0xDu, 4u, (__int64)&ViIovPluginSetting);
}
