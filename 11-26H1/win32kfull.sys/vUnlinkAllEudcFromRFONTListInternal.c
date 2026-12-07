/*
 * XREFs of ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     vMakeInactiveHelper
 */

void __fastcall vUnlinkAllEudcFromRFONTListInternal(_QWORD *a1)
{
  int v2; // ebx
  _QWORD *v3; // rdi
  __int64 *i; // rdi
  _QWORD *v5; // rax
  unsigned int j; // ebp
  __int64 *v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  __int64 *k; // rdi
  _QWORD *v12; // rax
  unsigned int m; // ebp
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  if ( (a1[5] & 0x800000) != 0 )
  {
    v3 = (_QWORD *)a1[439];
    v2 = 1;
  }
  else
  {
    v3 = a1;
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
  }
  for ( i = (__int64 *)v3[190]; ; i = (__int64 *)*i )
  {
    if ( (a1[5] & 0x800000) != 0 )
    {
      v5 = (_QWORD *)a1[439];
      v2 |= 2u;
    }
    else
    {
      v5 = a1;
    }
    if ( (v2 & 2) != 0 )
    {
      v2 &= ~2u;
    }
    if ( i == v5 + 190 )
    {
      break;
    }
    if ( i[7] )
    {
      vMakeInactiveHelper(i + 7);
    }
    if ( i[8] )
    {
      vMakeInactiveHelper(i + 8);
    }
    if ( i[9] )
    {
      vMakeInactiveHelper(i + 9);
    }
    if ( i[10] )
    {
      for ( j = 0; j < *((_DWORD *)i + 44); ++j )
      {
        v7 = (__int64 *)(i[10] + 8LL * j);
        if ( *v7 )
        {
          vMakeInactiveHelper(v7);
        }
      }
      v8 = (__int64 *)i[10];
      if ( v8 != i + 11 )
      {
        Win32FreePool(v8);
      }
      *(__int64 *)((char *)i + 172) = 0LL;
      i[10] = 0LL;
      *((_DWORD *)i + 42) = 0;
    }
    v9 = *(i - 69);
    v17 = 0LL;
    *(_QWORD *)(v9 + 120) = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v17);
  }
  if ( (a1[5] & 0x800000) != 0 )
  {
    v10 = (_QWORD *)a1[439];
    v2 |= 4u;
  }
  else
  {
    v10 = a1;
  }
  if ( (v2 & 4) != 0 )
  {
    v2 &= ~4u;
  }
  for ( k = (__int64 *)v10[192]; ; k = (__int64 *)*k )
  {
    if ( (a1[5] & 0x800000) != 0 )
    {
      v12 = (_QWORD *)a1[439];
      v2 |= 8u;
    }
    else
    {
      v12 = a1;
    }
    if ( (v2 & 8) != 0 )
    {
      v2 &= ~8u;
    }
    if ( k == v12 + 192 )
    {
      break;
    }
    if ( k[7] )
    {
      vMakeInactiveHelper(k + 7);
    }
    if ( k[8] )
    {
      vMakeInactiveHelper(k + 8);
    }
    if ( k[9] )
    {
      vMakeInactiveHelper(k + 9);
    }
    if ( k[10] )
    {
      for ( m = 0; m < *((_DWORD *)k + 44); ++m )
      {
        v14 = (__int64 *)(k[10] + 8LL * m);
        if ( *v14 )
        {
          vMakeInactiveHelper(v14);
        }
      }
      v15 = (__int64 *)k[10];
      if ( v15 != k + 11 )
      {
        Win32FreePool(v15);
      }
      *(__int64 *)((char *)k + 172) = 0LL;
      k[10] = 0LL;
      *((_DWORD *)k + 42) = 0;
    }
    v16 = *(k - 69);
    v17 = 0LL;
    *(_QWORD *)(v16 + 120) = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v17);
  }
}
