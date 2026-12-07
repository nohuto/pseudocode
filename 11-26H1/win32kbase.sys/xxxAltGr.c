/*
 * XREFs of ?xxxAltGr@@YAXPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

void __fastcall xxxAltGr(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int16 v6; // ax
  unsigned __int8 v7; // di
  unsigned __int8 v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v4 = *((unsigned __int16 *)a1 + 1);
  if ( (_BYTE)v4 == 0xA5 )
  {
    v5 = 65533LL;
    v6 = *((_WORD *)a1 + 8);
    if ( v6 == -3 || (v5 = 65534LL, v6 == -2) )
    {
      v7 = 1;
      v8 = 1;
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    if ( (v4 & 0x8000u) != 0LL )
    {
      *(_DWORD *)(W32GetUserSessionState(v4, v5, a3) + 15264) = 0;
      if ( (*(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 15448) & 0x10) == 0 )
      {
        xxxKeyEventEx(
          0x80A2u,
          541,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (__int64)a1 + 16,
          v7,
          0,
          0LL,
          0LL,
          -1LL);
      }
    }
    else if ( (*(_BYTE *)(W32GetUserSessionState(v4, v5, a3) + 15412) & 4) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 15264) = 1;
      xxxKeyEventEx(0xA2u, 541, *((_DWORD *)a1 + 1), 0LL, *((void **)a1 + 1), (__int64)a1 + 16, v8, 0, 0LL, 0LL, -1LL);
    }
  }
}
