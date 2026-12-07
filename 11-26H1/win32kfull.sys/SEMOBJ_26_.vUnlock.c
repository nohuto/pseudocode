/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0BK@@@QEAAXXZ
 * Callers:
 *     ?ObtainSectionForNetworkedFontFile@NetworkedFontFileTable@@YAJPEAXPEBGPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUNETWORKED_FONT_FILE_NODE@@@Z
 *     ?UnreferenceNetworkedFontFileNode@NetworkedFontFileTable@@YA_NPEAUNETWORKED_FONT_FILE_NODE@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall SEMOBJ<26>::vUnlock(__int64 *a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v3; // rax
  bool v4; // zf

  v1 = *a1;
  if ( *a1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"NetworkedFontFile", *a1);
    v3 = GreGetCurrentThreadCrossSessionCheck();
    if ( v3 )
    {
      v4 = (*(_QWORD *)v3 & 0xFFFFFFFFFBFFFFFFuLL) == 0;
      *(_QWORD *)v3 &= ~0x4000000uLL;
      if ( v4 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v1);
    *a1 = 0LL;
  }
}
