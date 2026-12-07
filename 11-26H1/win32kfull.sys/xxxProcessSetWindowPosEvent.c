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

void __fastcall xxxProcessSetWindowPosEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void **v5; // rsi
  int v6; // eax
  _QWORD *v7; // rbx
  int i; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx

  v5 = (void **)InternalBeginDeferWindowPos(*(unsigned int *)(a1 + 28), a2, a3, a4);
  if ( v5 )
  {
    memmove(v5[5], *(const void **)(a1 + 40), 168LL * *(int *)(a1 + 28));
    v6 = *(_DWORD *)(a1 + 28);
    v7 = v5[5];
    *((_DWORD *)v5 + 7) = v6;
    for ( i = v6 - 1; i >= 0; --i )
    {
      if ( (*((_DWORD *)v7 + 39) & 0x20) != 0 )
      {
        if ( *v7 )
        {
          v9 = HMValidateHandleNoSecure(*v7, 1);
          if ( v9 )
          {
            v10 = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 256LL);
            if ( v10 != v7[16] )
            {
              v7[16] = v10;
            }
          }
        }
      }
      v7 += 21;
    }
    xxxEndDeferWindowPosEx((struct tagSMWP *)v5);
  }
  Win32FreePool((void *)a1);
}
