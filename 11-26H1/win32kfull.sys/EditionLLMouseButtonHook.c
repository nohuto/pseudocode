/*
 * XREFs of EditionLLMouseButtonHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseButtonHook(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v7; // r14
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // ebp
  __int64 Valid; // r13
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  __int64 v21; // xmm0_8
  _DWORD *v22; // rbx
  int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // xmm0_8
  __int64 v34; // rcx
  int v36; // [rsp+30h] [rbp-68h]
  unsigned int v37; // [rsp+34h] [rbp-64h]
  const char **v39; // [rsp+40h] [rbp-58h] BYREF
  __int64 v40; // [rsp+48h] [rbp-50h]
  __int64 v41; // [rsp+50h] [rbp-48h]
  __int64 v42; // [rsp+58h] [rbp-40h]

  if ( *(_DWORD *)(a1 + 92) == 2 )
  {
    v7 = *(_QWORD *)(a1 + 80);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = PtiCurrent();
  if ( (unsigned __int8)IsInputThread(v10, v9, v11) )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 19840);
  }
  else
  {
    v16 = (__int64)v8;
  }
  v17 = *(_DWORD *)(a2 + 12) & 1;
  Valid = PhkFirstValid(v16, 14LL, v14, v15);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v39, "LowLevelMouseButtonHook", 0LL);
    v20 = (_QWORD *)((char *)v8 + 1568);
    v21 = *((_QWORD *)v8 + 196);
    v22 = (_DWORD *)((char *)v8 + 1580);
    v42 = *((_QWORD *)v8 + 199);
    v23 = *((_DWORD *)v8 + 394);
    v40 = v21;
    v36 = v23;
    v24 = *((_DWORD *)v8 + 397);
    v41 = *(_QWORD *)((char *)v8 + 1580);
    v37 = v24;
    *((_QWORD *)v8 + 199) = a2;
    if ( v7 )
    {
      v25 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40);
      v26 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 456LL);
      if ( *(_QWORD *)v26 == v25 )
      {
        *v22 = 0x2000;
        *((_DWORD *)v8 + 396) = 0;
      }
      else
      {
        *(_QWORD *)v22 = *(_QWORD *)(v26 + 304);
        *((_DWORD *)v8 + 397) = *(_DWORD *)(v26 + 312);
      }
      v27 = 3;
    }
    else
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1580);
      v27 = 1;
    }
    if ( !v17 || *(_DWORD *)(a4 + 12) )
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1568);
    }
    else
    {
      v28 = *((_QWORD *)v8 + 57);
      *v20 = *(_QWORD *)(v28 + 304);
      *((_DWORD *)v8 + 394) = *(_DWORD *)(v28 + 312);
    }
    v29 = xxxCallHook2(Valid, 0LL, a3, a2, v27);
    *((_QWORD *)v8 + 199) = v42;
    *v20 = v40;
    v33 = v41;
    *((_DWORD *)v8 + 394) = v36;
    v34 = v37;
    *(_QWORD *)v22 = v33;
    *((_DWORD *)v8 + 397) = v37;
    if ( v29 )
    {
      goto LABEL_19;
    }
    if ( a5 )
    {
      LOBYTE(v34) = v17;
      if ( !IsGpqForegroundAccessibleOnInputThread(v34, (const struct tagUIPI_INFO_INT *)a4, v31, v32) )
      {
        MSGLUA_GPQFOREGROUND();
LABEL_19:
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v39, v30);
        return 1LL;
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v39, v30);
  }
  return 0LL;
}
