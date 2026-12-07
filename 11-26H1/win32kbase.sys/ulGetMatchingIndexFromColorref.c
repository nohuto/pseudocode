/*
 * XREFs of ulGetMatchingIndexFromColorref
 * Callers:
 *     <none>
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall ulGetMatchingIndexFromColorref(ULONG_PTR a1, __int64 a2, tagPALETTEENTRY a3)
{
  __int64 SessionState; // rax
  __int64 v7; // rbp
  tagPALETTEENTRY v8; // edx
  __int64 result; // rax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  ULONG_PTR v15; // [rsp+40h] [rbp+8h] BYREF
  struct PALETTE *v16; // [rsp+48h] [rbp+10h] BYREF
  tagPALETTEENTRY v17; // [rsp+50h] [rbp+18h]

  v16 = (struct PALETTE *)a2;
  v15 = a1;
  SessionState = W32GetSessionState(a1);
  v17 = a3;
  v7 = *(_QWORD *)(SessionState + 88);
  if ( !a1 || (*(_DWORD *)(a1 + 24) & 0x800) != 0 )
  {
    if ( (*(_DWORD *)&a3 & 0x3000000) == 0 )
    {
      goto LABEL_9;
    }
    if ( (*(_DWORD *)&a3 & 0x1000000) != 0 )
    {
      v10 = (unsigned int)*(unsigned __int16 *)&a3.peRed < *(_DWORD *)(a2 + 28) ? *(unsigned __int16 *)&a3.peRed : 0;
    }
    else
    {
      v11 = *(_DWORD *)(a2 + 96);
      v17.peFlags = 0;
      v10 = XEPALOBJ::ulDispatchGFPEFunction(&v16, v11, *(_DWORD *)&v17);
    }
    if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v16) )
    {
      result = v10 + 236;
      if ( v10 < 0xA )
      {
        return v10;
      }
      return result;
    }
    if ( a1 )
    {
      v12 = *(_QWORD *)(a2 + 80);
    }
    else
    {
      v12 = *(_QWORD *)(a2 + 72);
    }
    v13 = v10;
    if ( v12 )
    {
      return *(unsigned __int8 *)(v10 + v12 + 4);
    }
    a3 = *(tagPALETTEENTRY *)(*(_QWORD *)(a2 + 112) + 4LL * v10);
    v14 = HIBYTE(*(_DWORD *)(*(_QWORD *)(a2 + 112) + 4 * v13));
    v17 = a3;
    if ( (_BYTE)v14 != 2 )
    {
LABEL_9:
      if ( (*(_DWORD *)&a3 & 0x10FF0000) != 0x10FF0000 )
      {
        v17.peFlags = 0;
        result = (unsigned int)v17;
        if ( v17 == 0xFFFFFF )
        {
          LODWORD(result) = 19;
        }
        else
        {
          if ( v17 )
          {
            v15 = *(_QWORD *)(v7 + 3872);
            result = XEPALOBJ::ulGetMatchFromPalentry(&v15, v17);
          }
          if ( (unsigned int)(result - 10) > 0xFFFFFFF4 )
          {
            return result;
          }
        }
        return (unsigned int)(result + 236);
      }
    }
    return a3.peRed;
  }
  if ( (*(_DWORD *)&a3 & 0x1000000) != 0 )
  {
    v8 = *(tagPALETTEENTRY *)(*(_QWORD *)(a2 + 112)
                            + 4LL
                            * (*(unsigned __int16 *)&a3.peRed & (unsigned int)-((unsigned int)*(unsigned __int16 *)&a3.peRed < *(_DWORD *)(a2 + 28))));
  }
  else
  {
    if ( (*(_DWORD *)&a3 & 0x10FF0000) == 0x10FF0000 )
    {
      return a3.peRed & (unsigned int)-((unsigned int)a3.peRed < *(_DWORD *)(a1 + 28));
    }
    v17.peFlags = 0;
    v8 = v17;
  }
  return XEPALOBJ::ulGetMatchFromPalentry(&v15, v8);
}
