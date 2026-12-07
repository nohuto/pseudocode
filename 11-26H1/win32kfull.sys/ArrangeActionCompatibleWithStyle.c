/*
 * XREFs of ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callees:
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 */

__int64 __fastcall ArrangeActionCompatibleWithStyle(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // r8
  unsigned int v6; // ebx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rcx

  v4 = (char *)*((_QWORD *)a1 + 5);
  v6 = 1;
  if ( v4[24] < 0 )
  {
    return 0LL;
  }
  if ( (_DWORD)a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        if ( (v4[31] & 1) == 0 || (v4[30] & 4) != 0 )
        {
          return v6;
        }
        return 0;
      }
      v10 = (unsigned int)(v9 - 1);
      if ( (_DWORD)v10 )
      {
        v11 = (unsigned int)(v10 - 1);
        if ( (unsigned int)v11 <= 1 )
        {
          return !IsGhostWindowClass(a1, v11, (__int64)v4, a4);
        }
        return v6;
      }
      if ( (v4[30] & 4) == 0 )
      {
        return 0;
      }
      v12 = !IsGhostWindowClass(a1, v10, (__int64)v4, a4);
    }
    else
    {
      if ( (v4[30] & 2) == 0 )
      {
        return 0;
      }
      v12 = (v4[31] & 0x20) == 0;
    }
  }
  else
  {
    if ( IsGhostWindowClass(a1, a2, (__int64)v4, a4) )
    {
      return 0;
    }
    v13 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v13 + 30) & 1) == 0 )
    {
      return 0;
    }
    v12 = (*(_BYTE *)(v13 + 31) & 1) == 0;
  }
  if ( !v12 )
  {
    return 0;
  }
  return v6;
}
