/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C01E97E8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C01E60D0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C01E6580 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspGetSetPFileInfo(__int64 a1, unsigned int a2, int a3, char a4, __int64 a5, int a6)
{
  __int64 v8; // r8
  unsigned int v10; // edx
  _DWORD *v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // r8

  v8 = *(unsigned int *)(a1 + 14);
  if ( (unsigned int)v8 >= 0xFFFFFFEE || (int)v8 + 58 < (unsigned int)(v8 + 18) )
    return (unsigned int)-1073741675;
  v10 = 0;
  if ( a2 < (int)v8 + 58 || *(_DWORD *)(v8 + a1 + 18) != 40 )
    return (unsigned int)-1073739509;
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v11 = (_DWORD *)a5;
      if ( !a4 )
      {
        *(_DWORD *)(v8 + a1 + 38) = *(_DWORD *)a5;
        return v10;
      }
      v12 = *(_DWORD *)(v8 + a1 + 38);
LABEL_11:
      *v11 = v12;
      return v10;
    case 3:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_QWORD *)a5 = *(_QWORD *)(v8 + a1 + 42);
      else
        *(_QWORD *)(v8 + a1 + 42) = *(_QWORD *)a5;
      return v10;
    case 9:
      if ( a6 != 2 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_WORD *)a5 = *(_WORD *)(v8 + a1 + 42) & 0x7FFF;
      else
        return (unsigned int)-1073741637;
      return v10;
  }
  if ( (unsigned int)(a3 - 4) > 2 )
  {
    if ( a3 == 7 )
    {
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_DWORD *)a5 = *(_DWORD *)(v8 + a1 + 30) + 32;
        *(_DWORD *)(a5 + 4) = *(_DWORD *)(v8 + a1 + 50) + 32;
        return v10;
      }
    }
    else if ( a3 == 8 )
    {
      if ( a6 != 16 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_DWORD *)(a5 + 8) = *(_DWORD *)(v8 + a1 + 34);
        *(_QWORD *)a5 = a1 + *(unsigned int *)(v8 + a1 + 30);
        return v10;
      }
    }
    return (unsigned int)-1073741811;
  }
  v13 = *(unsigned int *)(v8 + a1 + 50);
  v14 = *(_DWORD *)(v8 + a1 + 54);
  if ( (unsigned int)v13 + v14 < (unsigned int)v13 )
    return (unsigned int)-1073741675;
  if ( a2 < (unsigned int)v13 + v14 || v14 < 0x20 )
    return (unsigned int)-1073739509;
  v15 = a1 + v13;
  if ( a3 == 4 )
  {
    if ( a6 != 16 )
      return (unsigned int)-1073741820;
    if ( a4 )
      *(_OWORD *)a5 = *(_OWORD *)(v15 + 16);
    else
      *(_OWORD *)(v15 + 16) = *(_OWORD *)a5;
  }
  else
  {
    if ( a3 == 5 )
    {
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v11 = (_DWORD *)a5;
      if ( !a4 )
      {
        *(_DWORD *)(v15 + 4) = *(_DWORD *)a5;
        return v10;
      }
      v12 = *(_DWORD *)(v15 + 4);
      goto LABEL_11;
    }
    if ( a6 != 32 )
      return (unsigned int)-1073741820;
    if ( a4 )
    {
      *(_OWORD *)a5 = *(_OWORD *)v15;
      *(_OWORD *)(a5 + 16) = *(_OWORD *)(v15 + 16);
    }
    else
    {
      *(_OWORD *)v15 = *(_OWORD *)a5;
      *(_OWORD *)(v15 + 16) = *(_OWORD *)(a5 + 16);
    }
  }
  return v10;
}
