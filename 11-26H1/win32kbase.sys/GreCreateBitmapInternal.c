/*
 * XREFs of ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 * Callers:
 *     bInitBRUSHOBJ
 *     GreCreateBitmap
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     HmgDecrementShareReferenceCount
 *     HmgSetOwner
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCreateBitmapInternal(__int64 a1, int a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v15; // rcx
  int *v16; // rax
  __int64 SessionState; // rax
  __int64 v18; // rbx
  int (*v19)(void); // rax
  __int64 v20; // rcx
  __int64 v21; // rsi
  unsigned int v22; // edi
  __int64 v23; // r14
  void (__fastcall *v24)(__int64, _QWORD, __int64, int *); // rax
  int *v25; // [rsp+58h] [rbp-21h] BYREF
  char v26; // [rsp+60h] [rbp-19h]
  int v27; // [rsp+64h] [rbp-15h]
  _DWORD v28[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h]
  __int64 v31; // [rsp+88h] [rbp+Fh] BYREF
  __int64 *v32; // [rsp+90h] [rbp+17h]
  __int64 *v33; // [rsp+98h] [rbp+1Fh]
  __int64 (__fastcall *v34)(); // [rsp+A0h] [rbp+27h]
  int *v35; // [rsp+A8h] [rbp+2Fh]
  int v36; // [rsp+D8h] [rbp+5Fh] BYREF

  v5 = a4 * a3;
  if ( (int)a1 <= 0 || (unsigned int)a1 > 0x7FFFFFF || a2 <= 0 || a3 > 0x20 || a4 > 0x20 || v5 > 0x20 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v28[3] = 0;
  v30 = 1LL;
  v28[1] = a1;
  v28[2] = a2;
  v29 = 0LL;
  if ( v5 > 1 )
  {
    v6 = 4;
    if ( v5 <= 4 )
    {
      v6 = 2;
    }
    else if ( v5 <= 8 )
    {
      v6 = 3;
    }
    else if ( v5 > 0x10 )
    {
      v6 = (v5 > 0x18) + 5;
    }
  }
  else
  {
    v6 = 1;
    v29 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3896LL);
  }
  v28[0] = v6;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  SURFMEM::bCreateDIB((SURFMEM *)&v25, (struct _DEVBITMAPINFO *)v28, 0LL, 0LL, 0, 0LL, 0LL, 0, 1, 0);
  if ( !v25 )
  {
    SURFMEM::~SURFMEM(&v25);
    return 0LL;
  }
  v9 = a5;
  v25[28] |= 0x4000000u;
  if ( *(_QWORD *)v9 )
  {
    v36 = 0;
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24);
    v19 = *(int (**)(void))(v8 + 2112);
    if ( v19 )
    {
      if ( v19() >= 0 )
      {
        v20 = *(_QWORD *)(v9 + 16);
        v21 = v20 + *(_QWORD *)v9;
        v22 = *(_DWORD *)(v9 + 8) - v20;
        v23 = *((_QWORD *)v25 + 4);
        v24 = *(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24)
                                                                     + 2120LL);
        if ( v24 )
        {
          v24(v23, v22, v21, &v36);
        }
      }
    }
  }
  if ( v6 != 1 )
  {
    v25[28] |= 0x800000u;
    v25[28] |= 0x200u;
  }
  v26 |= 1u;
  v31 = 0LL;
  v32 = 0LL;
  v10 = *((_QWORD *)v25 + 4);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
  if ( CurrentThreadWin32Thread )
  {
    v12 = *CurrentThreadWin32Thread;
  }
  else
  {
    v12 = 0LL;
  }
  v33 = &v31;
  v34 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
  if ( ((v12 + 8) & -(__int64)(v12 != 0)) != 0 )
  {
    v13 = *(_QWORD *)(((v12 + 8) & -(__int64)(v12 != 0)) + 0x58);
    if ( *(_QWORD *)(v13 + 8) != ((v12 + 8) & -(__int64)(v12 != 0)) + 88 )
    {
      __fastfail(3u);
    }
    v31 = *(_QWORD *)(((v12 + 8) & -(__int64)(v12 != 0)) + 0x58);
    v32 = (__int64 *)(((v12 + 8) & -(__int64)(v12 != 0)) + 88);
    *(_QWORD *)(v13 + 8) = &v31;
    *(_QWORD *)(((v12 + 8) & -(__int64)(v12 != 0)) + 0x58) = &v31;
  }
  else
  {
    v32 = &v31;
    v31 = (__int64)&v31;
  }
  v35 = 0LL;
  SURFREF::vLock((SURFREF *)&v31, (HSURF)v10);
  v16 = v35;
  if ( v35 )
  {
    if ( (v10 & 0x800000) == 0 )
    {
      HmgSetOwner(v10, -2147483646, 5);
      v16 = v35;
    }
    if ( v16 )
    {
      SessionState = W32GetSessionState(v15);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v35);
    }
  }
  PopThreadGuardedObject(&v31);
  v18 = *((_QWORD *)v25 + 4);
  SURFMEM::~SURFMEM(&v25);
  return v18;
}
