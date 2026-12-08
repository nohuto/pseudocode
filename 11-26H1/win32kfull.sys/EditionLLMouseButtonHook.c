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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebp
  __int64 Valid; // r13
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // xmm0_8
  _DWORD *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // xmm0_8
  __int64 v30; // rcx
  int v32; // [rsp+30h] [rbp-68h]
  unsigned int v33; // [rsp+34h] [rbp-64h]
  const char **v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h]
  __int64 v37; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+58h] [rbp-40h]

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
    v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 19840);
  }
  else
  {
    v14 = (__int64)v8;
  }
  v15 = *(_DWORD *)(a2 + 12) & 1;
  Valid = PhkFirstValid(v14, 14LL);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v35, "LowLevelMouseButtonHook", 0LL);
    v18 = (_QWORD *)((char *)v8 + 1568);
    v19 = *((_QWORD *)v8 + 196);
    v20 = (_DWORD *)((char *)v8 + 1580);
    v38 = *((_QWORD *)v8 + 199);
    v21 = *((_DWORD *)v8 + 394);
    v36 = v19;
    v32 = v21;
    v22 = *((_DWORD *)v8 + 397);
    v37 = *(_QWORD *)((char *)v8 + 1580);
    v33 = v22;
    *((_QWORD *)v8 + 199) = a2;
    if ( v7 )
    {
      v23 = *(_QWORD *)(W32GetUserGdiSessionState(v17) + 40);
      v24 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 456LL);
      if ( *(_QWORD *)v24 == v23 )
      {
        *v20 = 0x2000;
        *((_DWORD *)v8 + 396) = 0;
      }
      else
      {
        *(_QWORD *)v20 = *(_QWORD *)(v24 + 304);
        *((_DWORD *)v8 + 397) = *(_DWORD *)(v24 + 312);
      }
      v25 = 3;
    }
    else
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1580);
      v25 = 1;
    }
    if ( !v15 || *(_DWORD *)(a4 + 12) )
    {
      UIPrivilegeIsolation::ResetUIPIInfo((__int64)v8 + 1568);
    }
    else
    {
      v26 = *((_QWORD *)v8 + 57);
      *v18 = *(_QWORD *)(v26 + 304);
      *((_DWORD *)v8 + 394) = *(_DWORD *)(v26 + 312);
    }
    v27 = xxxCallHook2(Valid, 0LL, a3, a2, v25);
    *((_QWORD *)v8 + 199) = v38;
    *v18 = v36;
    v29 = v37;
    *((_DWORD *)v8 + 394) = v32;
    v30 = v33;
    *(_QWORD *)v20 = v29;
    *((_DWORD *)v8 + 397) = v33;
    if ( v27 )
    {
      goto LABEL_19;
    }
    if ( a5 )
    {
      LOBYTE(v30) = v15;
      if ( !IsGpqForegroundAccessibleOnInputThread(v30, (const struct tagUIPI_INFO_INT *)a4) )
      {
        MSGLUA_GPQFOREGROUND();
LABEL_19:
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v35, v28);
        return 1LL;
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v35, v28);
  }
  return 0LL;
}
