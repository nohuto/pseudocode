/*
 * XREFs of ?UmfdEscEngUnmapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     EngUnmapFontFileFD
 */

void __fastcall UmfdEscEngUnmapFontFileFD(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  __int64 v3; // rbx
  ULONG_PTR v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  NSInstrumentation::CPrioritizedWriterLock *v8; // rdi
  unsigned int v9; // esi
  unsigned __int64 v10; // r9
  __int64 v11; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char v14; // si
  __int64 v15; // rdx

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24232LL;
  GreAcquirePushLockShared(v3);
  v4 = 0LL;
  v7 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
  v8 = *(NSInstrumentation::CPrioritizedWriterLock **)(v7 + 24152);
  if ( v8 )
  {
    v9 = *((_DWORD *)a1 + 2);
    NSInstrumentation::CPrioritizedWriterLock::AcquireShared(*(volatile signed __int32 **)(v7 + 24152));
    v10 = *((_QWORD *)v8 + 5);
    if ( !v10 )
    {
      goto LABEL_8;
    }
    v11 = *((_QWORD *)v8 + 6);
    v12 = 0LL;
    v13 = *((_QWORD *)v8 + 5);
    do
    {
      if ( *(_DWORD *)(v11 + 16 * ((v13 >> 1) + v12)) < v9 )
      {
        v12 += (v13 >> 1) + 1;
        v13 += -1LL - (v13 >> 1);
      }
      else
      {
        v13 >>= 1;
      }
    }
    while ( v13 );
    if ( v12 < v10 && (v15 = v11 + 16 * v12, *(_DWORD *)v15 == v9) && v15 )
    {
      v4 = *(_QWORD *)(v15 + 8);
      v14 = 1;
    }
    else
    {
LABEL_8:
      v14 = 0;
    }
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(v8);
    if ( v14 )
    {
      EngUnmapFontFileFD(v4);
    }
  }
  if ( v3 )
  {
    GreReleasePushLockShared(v3);
  }
}
