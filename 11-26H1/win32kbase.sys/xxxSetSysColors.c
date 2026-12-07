/*
 * XREFs of xxxSetSysColors
 * Callers:
 *     ?ResetSystemColors@@YAXXZ
 *     NtUserSetSysColors
 *     xxxODI_ColorInit
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     CreateBitmapStrip
 *     GreGetDeviceCaps
 *     IsCreateBitmapStripSupported
 *     SetSysColor
 *     xxxInternalInvalidate
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxSetSysColors(__int64 a1, __int64 a2, char *a3, int *a4, char a5)
{
  __int64 v6; // rbx
  char *v7; // r15
  unsigned int (__fastcall *v8)(__int64); // rax
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  char v12; // r14
  int *v13; // rdi
  __int64 v14; // r12
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // edx
  int v18; // eax
  __int64 v19; // rcx
  int (*v20)(void); // rax
  void (*v21)(void); // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int (*v24)(void); // rax
  int (*v25)(void); // rax
  __int64 v26; // rcx
  struct tagTHREADINFO *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rax

  v6 = (unsigned int)a2;
  v7 = a3;
  if ( (a5 & 1) != 0 )
  {
    v8 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3136LL);
    if ( !v8 || !v8(16LL) )
    {
      return 0LL;
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v12 = a5 | 8;
  if ( (int)GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), 24) > 16 )
  {
    v12 = a5;
  }
  if ( (v12 & 4) != 0 )
  {
    if ( (_DWORD)v6 )
    {
      v13 = a4;
      v14 = v6;
      do
      {
        v15 = *(int *)((char *)v13 + v7 - (char *)a4);
        if ( v15 == 15 || v15 <= 0x14 && (v16 = 1114114, _bittest(&v16, v15)) )
        {
          SetSysColor(v15, *v13, v12);
        }
        ++v13;
        --v14;
      }
      while ( v14 );
      goto LABEL_17;
    }
  }
  else if ( (_DWORD)v6 )
  {
    do
    {
LABEL_17:
      v11 = *(unsigned int *)v7;
      v7 += 4;
      v17 = *a4++;
      if ( (unsigned int)v11 < 0x1F )
      {
        if ( (v12 & 4) == 0 || (unsigned int)v11 > 0x14 || (v18 = 1146882, !_bittest(&v18, v11)) )
        {
          SetSysColor(v11, v17, v12);
        }
      }
      --v6;
    }
    while ( v6 );
  }
  if ( (v12 & 1) != 0 )
  {
    v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48);
    v20 = *(int (**)(void))(v19 + 3144);
    if ( v20 )
    {
      if ( v20() >= 0 )
      {
        v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 48);
        v21 = *(void (**)(void))(v19 + 3152);
        if ( v21 )
        {
          v21();
        }
      }
    }
    if ( (int)IsCreateBitmapStripSupported(v19) >= 0 )
    {
      CreateBitmapStrip(v22);
    }
    v23 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 48);
    v24 = *(int (**)(void))(v23 + 3160);
    if ( v24 && v24() >= 0 )
    {
      xxxSendNotifyMessage(v23, 0x15u, 0LL);
    }
    v25 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v23) + 48) + 3176LL);
    if ( v25 && v25() >= 0 )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
      }
      else
      {
        v26 = 0LL;
      }
      xxxInternalInvalidate(v26);
      v27 = PtiCurrent();
      v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 20312);
      if ( *((_QWORD *)v27 + 61) != v32 )
      {
        v35 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20312) + 8LL);
        if ( (*(_DWORD *)(v35 + 64) & 1) == 0 )
        {
          v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 20312);
          v39 = *(_QWORD *)(v37 + 8);
          if ( *(_QWORD *)(v39 + 24) )
          {
            v40 = W32GetUserSessionState(v37, v39, v38);
            xxxInternalInvalidate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 20312) + 8LL) + 24LL));
          }
        }
      }
    }
  }
  return 1LL;
}
