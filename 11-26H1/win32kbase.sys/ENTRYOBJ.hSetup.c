/*
 * XREFs of ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 * Callers:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

struct HOBJ__ *__fastcall ENTRYOBJ::hSetup(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct OBJECT *a2,
        char a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  unsigned int v7; // r15d
  __int64 v8; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v10; // r14
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  struct HOBJ__ *v14; // rbx
  struct _KTHREAD *v16; // rax
  __int64 (__fastcall *v17)(struct _GRETHREAD *); // rax
  signed __int32 v18[8]; // [rsp+0h] [rbp-68h] BYREF
  __int16 v20; // [rsp+80h] [rbp+18h]

  v7 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 24LL))(*((_QWORD *)a1 + 1), a5);
  CurrentThread = GreGetCurrentThread();
  v10 = CurrentThread;
  if ( !CurrentThread || (v7 & 0x10) != 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)CurrentThread + 8);
  }
  *(_BYTE *)(v8 + 14) = a3;
  *(_BYTE *)(v8 + 15) = 0;
  *(_QWORD *)(v8 + 16) = 0LL;
  if ( (v7 & 8) != 0 )
  {
    LODWORD(v12) = 0;
  }
  else if ( v11 )
  {
    v12 = (unsigned __int64)UMPDGetThreadClientPID((__int64)CurrentThread) & 0xFFFFFFFE;
  }
  else
  {
    v12 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  if ( (v7 & 1) != 0 )
  {
    if ( v11 )
    {
      v17 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1528LL);
      if ( v17 )
      {
        v17 = (__int64 (__fastcall *)(struct _GRETHREAD *))v17(v10);
      }
      v16 = (struct _KTHREAD *)*((_QWORD *)v17 - 1);
    }
    else
    {
      v16 = KeGetCurrentThread();
    }
    *((_QWORD *)a2 + 2) = v16;
  }
  *((_WORD *)a2 + 6) = v7 & 1;
  *((_DWORD *)a2 + 2) = (v7 >> 1) & 1;
  if ( v10 )
  {
    v13 = *((_QWORD *)v10 + 41);
    if ( v13 )
    {
      if ( *(_BYTE *)(v13 + 80) )
      {
        if ( *((_WORD *)a2 + 6) == 1 )
        {
          *((_WORD *)a2 + 7) |= 0x20u;
        }
        else
        {
          GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)a2, 0LL, 0);
        }
      }
    }
  }
  LOBYTE(v20) = a3;
  HIBYTE(v20) = BYTE2(a5);
  *(_WORD *)(v8 + 12) = v20;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 8) = v12;
  if ( (v7 & 0x40) != 0 )
  {
    *(_BYTE *)(v8 + 12) |= 0x80u;
  }
  if ( (v7 & 0x80u) != 0 )
  {
    *(_BYTE *)(v8 + 15) |= 1u;
  }
  *(_BYTE *)(v8 + 7) = -1;
  *(_DWORD *)v8 = a5;
  v14 = (struct HOBJ__ *)((unsigned __int16)a5 | (unsigned __int64)(*(unsigned __int16 *)(v8 + 12) << 16));
  *(_QWORD *)a2 = v14;
  _InterlockedOr(v18, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, struct OBJECT *))(**((_QWORD **)a1 + 1) + 104LL))(*((_QWORD *)a1 + 1), a5, a2);
  return v14;
}
