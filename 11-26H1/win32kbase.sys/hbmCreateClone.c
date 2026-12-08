/*
 * XREFs of ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 * Callers:
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall hbmCreateClone(struct SURFACE *a1, int a2, int a3)
{
  unsigned __int64 v3; // r13
  __int64 *v5; // rax
  __int64 v6; // rsi
  bool v7; // zf
  __int64 v8; // rdi
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 SessionState; // rax
  int *v14; // r14
  __int64 v15; // r15
  unsigned int (__fastcall *v16)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *); // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // [rsp+50h] [rbp-39h] BYREF
  char v24; // [rsp+58h] [rbp-31h]
  int v25; // [rsp+5Ch] [rbp-2Dh]
  _ERESOURCE *v26; // [rsp+60h] [rbp-29h] BYREF
  int v27; // [rsp+68h] [rbp-21h] BYREF
  int v28; // [rsp+6Ch] [rbp-1Dh]
  int v29; // [rsp+70h] [rbp-19h]
  int v30; // [rsp+74h] [rbp-15h]
  __int64 v31; // [rsp+78h] [rbp-11h]
  int v32; // [rsp+80h] [rbp-9h]
  int v33; // [rsp+84h] [rbp-5h]
  __int64 v34; // [rsp+88h] [rbp-1h] BYREF
  __int64 v35; // [rsp+90h] [rbp+7h] BYREF
  __int64 v36; // [rsp+98h] [rbp+Fh] BYREF
  int v37; // [rsp+A0h] [rbp+17h]
  int v38; // [rsp+A4h] [rbp+1Bh]

  v3 = (unsigned __int64)a1 + 24;
  v27 = *((_DWORD *)a1 + 24);
  v30 = 0;
  v33 = 0;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v18 = *((_DWORD *)a1 + 15);
    v28 = a2;
    if ( v18 < a3 )
    {
      a3 = v18;
    }
    v29 = a3;
  }
  else
  {
    v28 = *((_DWORD *)a1 + 14);
    v29 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v31 = 0LL;
  if ( v5 )
  {
    v31 = *v5;
  }
  v23 = 0LL;
  v6 = 0LL;
  v32 = 1;
  v24 = 0;
  v25 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB((SURFMEM *)&v23, (struct _DEVBITMAPINFO *)&v27, 0LL, 0LL, 0, 0LL, 0LL, 0, 1, 0) )
  {
    v7 = (*((_DWORD *)a1 + 28) & 0x4000) == 0;
    v8 = 0LL;
    v37 = v28;
    v38 = v29;
    v34 = 0LL;
    v36 = 0LL;
    v26 = 0LL;
    if ( !v7 )
    {
      v35 = *((_QWORD *)a1 + 6);
      v8 = v35;
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v26, (struct PDEVOBJ *)&v35);
      GreAcquireSemaphore<8,PDEVOBJ>(v8, v19, v20);
    }
    v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 624LL);
    if ( v9 && v9() >= 0 )
    {
      SessionState = W32GetSessionState(v12);
      v14 = v23;
      v15 = *(_QWORD *)(SessionState + 88);
      v16 = *(unsigned int (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 632LL);
      if ( !v16
        || !v16(
              (unsigned __int64)(v14 + 6) & -(__int64)(v14 != 0LL),
              v3 & -(__int64)(a1 != 0LL),
              0LL,
              v15 + 4664,
              &v36,
              &v34) )
      {
        goto LABEL_14;
      }
      v24 |= 1u;
    }
    else
    {
      v24 |= 1u;
    }
    v6 = *((_QWORD *)v23 + 4);
LABEL_14:
    if ( v8 )
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v8, v10, v11);
      NEEDGRELOCK::vUnlock(&v26, v21, v22);
    }
    NEEDGRELOCK::vUnlock(&v26, v10, v11);
  }
  SURFMEM::~SURFMEM(&v23);
  return v6;
}
