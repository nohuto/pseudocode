/*
 * XREFs of ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     SetDisplayAffinity
 *     zzzComposeDesktop
 * Callees:
 *     ?Add@?$CDynamicArray@PEAUtagWND@@$0HHHAHDFF@@@QEAAJAEBQEAUtagWND@@@Z
 *     ?Grow@?$CDynamicArray@PEAUtagWND@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?ProtectWindowBitmap@@YAHPEAUtagWND@@K@Z
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ChangeWindowTreeProtection(struct tagWND *a1, char a2)
{
  unsigned int v3; // r14d
  struct tagBWL *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  _QWORD *i; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rdi
  __int64 v18; // rbx
  struct tagWND **v19; // rsi
  char *v21; // [rsp+20h] [rbp-10h] BYREF
  __int64 v22; // [rsp+28h] [rbp-8h]
  __int64 v23; // [rsp+70h] [rbp+40h] BYREF

  v3 = 0;
  v5 = BuildHwndList(a1, 1LL, 0LL, 1LL);
  if ( v5 )
  {
    v21 = 0LL;
    v22 = 0LL;
    if ( (int)CDynamicArray<tagWND *,2003858261>::Grow((__int64)&v21) >= 0 )
    {
      v9 = v22;
      v10 = 0LL;
      *(_QWORD *)&v21[8 * (unsigned int)v22] = a1;
      v6 = (unsigned int)(v9 + 1);
      v11 = *((_QWORD *)a1 + 2);
      LODWORD(v22) = v6;
      v12 = *(_QWORD *)(v11 + 456);
      if ( a1 == *(struct tagWND **)(v11 + 1640) )
      {
        v13 = *(_QWORD *)(v11 + 1648);
        if ( v13 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL);
        }
      }
      for ( i = (_QWORD *)((char *)v5 + 32); *i != 1LL; ++i )
      {
        v15 = HMValidateHandleNoSecure(*i, 1);
        v23 = v15;
        v6 = v15;
        if ( v15 && (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 27LL) & 0x20) != 0 )
        {
          if ( (v16 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 456LL), (a2 & 1) != 0) && v16 != v12 && v16 != v10
            || (int)CDynamicArray<tagWND *,2003858261>::Add((__int64)&v21, &v23) < 0 )
          {
            v17 = v21;
            goto LABEL_23;
          }
        }
      }
    }
    v17 = v21;
    v18 = 0LL;
    v3 = 1;
    while ( (unsigned int)v18 < (unsigned int)v22 )
    {
      v19 = (struct tagWND **)&v17[8 * v18];
      if ( !(unsigned int)ProtectWindowBitmap(*v19, a2) )
      {
        v3 = 0;
        if ( (a2 & 1) != 0 )
        {
          for ( ; (_DWORD)v18; LODWORD(v18) = v18 - 1 )
          {
            ProtectWindowBitmap(*--v19, 0);
          }
          break;
        }
      }
      v18 = (unsigned int)(v18 + 1);
    }
LABEL_23:
    FreeHwndList(v5, v6, v7, v8);
    if ( v17 )
    {
      Win32FreePool(v17);
    }
  }
  return v3;
}
