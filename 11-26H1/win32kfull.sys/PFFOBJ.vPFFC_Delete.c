/*
 * XREFs of ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 * Callers:
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     bKillPFFOBJ
 * Callees:
 *     ?vDelete@PFEOBJ@@QEAAXXZ
 *     FreeFileView
 */

void __fastcall PFFOBJ::vPFFC_Delete(void **this, struct PFFCLEANUP *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  struct PFFCLEANUP *v5; // rsi
  void *v6; // rbp
  unsigned int *v7; // r10
  __int64 v8; // rcx
  char *v9; // rcx
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // r8
  __int64 SessionState; // rax
  _QWORD *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = *this;
  v5 = a2;
  v6 = (void *)v4[28];
  if ( *((_DWORD *)v4 + 54) )
  {
    do
    {
      v18 = v4[v3 + 28];
      if ( v18 )
      {
        PFEOBJ::vDelete((PFEOBJ *)&v18);
      }
      v4 = *this;
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *((_DWORD *)*this + 54) );
  }
  *((_QWORD *)v5 + 1) = v4[11];
  *(_QWORD *)v5 = *((_QWORD *)*this + 12);
  *((_QWORD *)v5 + 2) = *((_QWORD *)*this + 20);
  v7 = (unsigned int *)*this;
  v8 = *((_QWORD *)*this + 20);
  if ( v8 )
  {
    v12 = *(_QWORD *)(v8 + 208);
    if ( v12 )
    {
      a2 = (struct PFFCLEANUP *)*((_QWORD *)v7 + 3);
      if ( a2 )
      {
        if ( *(struct PFFCLEANUP **)(*(_QWORD *)v12 + 80LL) == a2 )
        {
          v13 = 0LL;
          if ( *(_DWORD *)(v8 + 36) )
          {
            do
            {
              v14 = *((_QWORD *)v7 + 20);
              v8 = *(_QWORD *)(*(_QWORD *)(v14 + 208) + 8 * v13);
              a2 = (struct PFFCLEANUP *)(v14
                                       + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 26) + 8 * v13) + 80LL)
                                       - (_QWORD)v7);
              v13 = (unsigned int)(v13 + 1);
              *(_QWORD *)(v8 + 80) = a2;
              v7 = (unsigned int *)*this;
            }
            while ( (unsigned int)v13 < *(_DWORD *)(*((_QWORD *)*this + 20) + 36LL) );
          }
        }
      }
    }
    SessionState = W32GetSessionState(v8, a2);
    v16 = *this;
    if ( *((_QWORD *)*this + 12) == *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24136LL) )
    {
      v17 = v16[11];
      if ( *(_QWORD **)(v17 + 8) == v16 )
      {
        *(_QWORD *)(v17 + 8) = v16[20];
      }
    }
    *(_QWORD *)(*((_QWORD *)*this + 20) + 160LL) = 0LL;
  }
  else
  {
    v9 = (char *)*((_QWORD *)v7 + 26);
    if ( v9 )
    {
      v10 = v7[9];
      if ( (_DWORD)v10 )
      {
        FreeFileView(v9, v10);
      }
    }
    v11 = (void *)*((_QWORD *)*this + 25);
    if ( v11 )
    {
      Win32FreePool(v11);
    }
  }
  if ( v6 )
  {
    Win32FreePool(v6);
  }
  Win32FreePool(*this);
  *this = 0LL;
}
