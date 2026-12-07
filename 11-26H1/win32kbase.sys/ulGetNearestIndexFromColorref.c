/*
 * XREFs of ulGetNearestIndexFromColorref
 * Callers:
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     GreGetNearestColor
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall ulGetNearestIndexFromColorref(
        struct PALETTE *a1,
        struct PALETTE *a2,
        struct tagPALETTEENTRY a3,
        int a4)
{
  __int64 SessionState; // rax
  __int64 v7; // rsi
  unsigned int v8; // r8d
  unsigned int NearestFromPalentry; // ebx
  __int64 v11; // rcx
  struct PALETTE *v12; // [rsp+20h] [rbp-10h] BYREF
  struct PALETTE *v13; // [rsp+50h] [rbp+20h] BYREF
  struct PALETTE *v14; // [rsp+58h] [rbp+28h] BYREF
  struct tagPALETTEENTRY v15; // [rsp+60h] [rbp+30h]

  v14 = a2;
  v13 = a1;
  SessionState = W32GetSessionState(a1);
  v15 = a3;
  v7 = *(_QWORD *)(SessionState + 88);
  if ( !v13 || (*((_DWORD *)v13 + 6) & 0x800) != 0 )
  {
    if ( (*(_DWORD *)&a3 & 0x3000000) != 0 )
    {
      if ( !v14 )
      {
        return 0LL;
      }
      v15.peFlags = 0;
      if ( (*(_DWORD *)&a3 & 0x1000000) != 0 )
      {
        NearestFromPalentry = (unsigned int)v15;
        if ( *(unsigned int *)&v15 >= *((_DWORD *)v14 + 7) )
        {
          NearestFromPalentry = 0;
        }
      }
      else
      {
        NearestFromPalentry = XEPALOBJ::ulGetNearestFromPalentry(&v14, v15, a4);
      }
      if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v14) )
      {
        goto LABEL_33;
      }
      if ( v13 )
      {
        v11 = *((_QWORD *)v14 + 10);
      }
      else
      {
        v11 = *((_QWORD *)v14 + 9);
      }
      if ( v11 )
      {
        return *(unsigned __int8 *)(NearestFromPalentry + v11 + 4);
      }
      a3 = *(struct tagPALETTEENTRY *)(*((_QWORD *)v14 + 14) + 4LL * NearestFromPalentry);
      v15 = a3;
      if ( a3.peFlags == 2 )
      {
        return a3.peRed;
      }
    }
    if ( (*(_DWORD *)&a3 & 0x10FF0000) == 0x10FF0000 )
    {
      return a3.peRed;
    }
    v15.peFlags = 0;
    NearestFromPalentry = (unsigned int)v15;
    if ( v15 == 0xFFFFFF )
    {
      NearestFromPalentry = 19;
      goto LABEL_34;
    }
    if ( v15 )
    {
      v12 = *(struct PALETTE **)(v7 + 3872);
      NearestFromPalentry = XEPALOBJ::ulGetNearestFromPalentry(&v12, v15, a4);
    }
LABEL_33:
    if ( NearestFromPalentry < 0xA )
    {
      return NearestFromPalentry;
    }
LABEL_34:
    NearestFromPalentry += 236;
    return NearestFromPalentry;
  }
  if ( (*(_DWORD *)&a3 & 0x1000000) == 0 )
  {
    if ( (*(_DWORD *)&a3 & 0x10FF0000) == 0x10FF0000 )
    {
      return a3.peRed & (unsigned int)-((unsigned int)a3.peRed < *((_DWORD *)v13 + 7));
    }
    v15.peFlags = 0;
    v8 = (unsigned int)v15;
    goto LABEL_6;
  }
  if ( !v14 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)(*((_QWORD *)v14 + 14)
                 + 4LL
                 * (*(unsigned __int16 *)&a3.peRed & (unsigned int)-((unsigned int)*(unsigned __int16 *)&a3.peRed < *((_DWORD *)v14 + 7))));
LABEL_6:
  if ( a4 )
  {
    return XEPALOBJ::ulDispatchGFPEFunction(&v13, *((_DWORD *)v13 + 24), v8);
  }
  else
  {
    return XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((ULONG_PTR *)&v13, (struct tagPALETTEENTRY)v8);
  }
}
