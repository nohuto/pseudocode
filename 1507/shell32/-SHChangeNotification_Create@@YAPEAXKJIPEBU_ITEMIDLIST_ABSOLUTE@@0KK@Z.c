/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x1800C9480
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1800B9CA4 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800CA170 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void *__fastcall SHChangeNotification_Create(
        int a1,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        DWORD dwProcessId,
        unsigned int a7)
{
  void *v8; // rbp
  unsigned int v9; // r14d
  unsigned int v10; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // eax
  HANDLE v14; // rax
  void *v15; // rdi
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  char *v18; // rbp
  CHANGEEVENT *v19; // rax
  CHANGEEVENT *v20; // rsi
  int IsValid; // ebx
  unsigned int v24; // [rsp+88h] [rbp+10h]
  const struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+98h] [rbp+20h]

  Src = a4;
  v8 = 0LL;
  if ( !a2 || ((a2 - 1) & a2) == 0 )
  {
    v9 = 0;
    if ( a4 )
    {
      v9 = 2;
      do
      {
        if ( !*(_WORD *)a4 )
          break;
        v9 += *(unsigned __int16 *)a4;
        a4 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
      }
      while ( a4 );
    }
    v10 = (v9 + 7) & 0xFFFFFFF8;
    v11 = a5;
    v12 = 0;
    if ( a5 )
    {
      v12 = 2;
      do
      {
        if ( !*(_WORD *)v11 )
          break;
        v12 += *(unsigned __int16 *)v11;
        v11 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + *(unsigned __int16 *)v11);
      }
      while ( v11 );
    }
    v13 = v10 + 48;
    if ( v10 < 0xFFFFFFD0 )
    {
      v24 = v12 + v13;
      if ( v12 + v13 >= v13 )
      {
        v14 = SHAllocShared(0LL, v12 + v13, dwProcessId);
        v15 = v14;
        if ( v14 )
        {
          v16 = (_DWORD *)SHLockSharedEx(v14, dwProcessId, 1LL);
          v17 = v16;
          if ( v16 )
          {
            v18 = (char *)(v16 + 12);
            v16[2] = 48;
            v16[1] = v24;
            v16[8] = a1;
            v16[4] = a3;
            v16[5] = a7;
            *v16 = -86050082;
            v16[3] = a2;
            v16[9] = dwProcessId;
            v16[10] = GetCurrentThreadId();
            if ( Src )
            {
              v17[6] = 48;
              memcpy_0(v18, Src, v9);
              v18 += v10;
            }
            if ( a5 )
            {
              v17[7] = (_DWORD)v18 - (_DWORD)v17;
              memcpy_0(v18, a5, v12);
            }
            SHUnlockShared(v17);
            v19 = (CHANGEEVENT *)SHLockSharedEx(v15, dwProcessId, 0LL);
            v20 = v19;
            if ( v19 && (IsValid = CHANGEEVENT::IsValid(v19), SHUnlockShared(v20), !IsValid) )
            {
              v8 = 0LL;
            }
            else
            {
              v8 = v15;
              v15 = 0LL;
            }
          }
          if ( v15 )
            SHFreeShared(v15, dwProcessId);
        }
      }
    }
  }
  return v8;
}
