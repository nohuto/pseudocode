/*
 * XREFs of xxxProcessSetWindowPosEvent
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     memmove
 *     xxxEndDeferWindowPosEx
 */

void __fastcall xxxProcessSetWindowPosEvent(__int64 a1, __int64 a2)
{
  void **v3; // rsi
  int v4; // eax
  _QWORD *v5; // rbx
  int i; // ebp
  __int64 v7; // rax
  __int64 v8; // rcx

  v3 = (void **)InternalBeginDeferWindowPos(*(unsigned int *)(a1 + 28), a2);
  if ( v3 )
  {
    memmove(v3[5], *(const void **)(a1 + 40), 168LL * *(int *)(a1 + 28));
    v4 = *(_DWORD *)(a1 + 28);
    v5 = v3[5];
    *((_DWORD *)v3 + 7) = v4;
    for ( i = v4 - 1; i >= 0; --i )
    {
      if ( (*((_DWORD *)v5 + 39) & 0x20) != 0 )
      {
        if ( *v5 )
        {
          v7 = HMValidateHandleNoSecure(*v5, 1);
          if ( v7 )
          {
            v8 = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 256LL);
            if ( v8 != v5[16] )
            {
              v5[16] = v8;
            }
          }
        }
      }
      v5 += 21;
    }
    xxxEndDeferWindowPosEx((struct tagSMWP *)v3, 0);
  }
  Win32FreePool((void *)a1);
}
