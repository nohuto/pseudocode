/*
 * XREFs of ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callers:
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callees:
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     NextOwnedWindow
 */

__int64 __fastcall zzzSetWindowCompositionCloakWorker(const struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  __int64 v7; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagWND *NextComponentWindow; // rbx
  __int64 v15; // r8
  struct tagWND *v16; // rdx
  _QWORD *i; // rcx
  const struct tagWND *j; // rbx
  const struct tagWND *v19; // rcx
  const struct tagWND *v20; // rax
  bool k; // zf
  const struct tagWND *v22; // rcx
  const struct tagWND *v23; // rax
  bool m; // zf
  __int64 v25; // r8
  __int64 v26; // r9
  _QWORD *OwnedWindow; // rax
  _QWORD *v28; // rsi

  v5 = 0;
  v7 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2 | 1u;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x40) == 0 )
  {
    v7 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2;
  }
  if ( a2 != (_DWORD)v7 )
  {
    zzzUpdateWindowCloak((__int64)a1, v7, a2, a4);
    if ( !(unsigned int)CoreWindowProp::IsHost(a1, v9, v10, v11) )
    {
      goto LABEL_9;
    }
    NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, 0LL, v12, v13);
    if ( !NextComponentWindow )
    {
      goto LABEL_9;
    }
    do
    {
      v15 = *((_QWORD *)NextComponentWindow + 13);
      v16 = NextComponentWindow;
      for ( i = 0LL; ; i = v28 )
      {
        OwnedWindow = NextOwnedWindow(i, v16, v15);
        v28 = OwnedWindow;
        if ( !OwnedWindow )
        {
          break;
        }
        v5 = zzzSetWindowCompositionCloakWorker(OwnedWindow, a2);
        if ( v5 < 0 )
        {
          break;
        }
        v15 = *((_QWORD *)a1 + 13);
        v16 = a1;
      }
      NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, NextComponentWindow, v25, v26);
    }
    while ( NextComponentWindow );
    if ( v5 >= 0 )
    {
LABEL_9:
      for ( j = *(const struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL); j; j = (const struct tagWND *)*((_QWORD *)j + 11) )
      {
        v19 = (const struct tagWND *)*((_QWORD *)j + 15);
        v20 = j;
        for ( k = j == v19; !k; k = v19 == *((const struct tagWND **)j + 13) )
        {
          v20 = v19;
          if ( !v19 )
          {
            break;
          }
          v19 = (const struct tagWND *)*((_QWORD *)v19 + 13);
        }
        if ( a1 == v20 )
        {
          break;
        }
      }
LABEL_15:
      if ( j )
      {
        v5 = zzzSetWindowCompositionCloakWorker(j, a2);
        if ( v5 >= 0 )
        {
          while ( 1 )
          {
            j = (const struct tagWND *)*((_QWORD *)j + 11);
            if ( !j )
            {
              break;
            }
            v22 = (const struct tagWND *)*((_QWORD *)j + 15);
            v23 = j;
            for ( m = j == v22; !m; m = v22 == *((const struct tagWND **)j + 13) )
            {
              v23 = v22;
              if ( !v22 )
              {
                break;
              }
              v22 = (const struct tagWND *)*((_QWORD *)v22 + 13);
            }
            if ( a1 == v23 )
            {
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
