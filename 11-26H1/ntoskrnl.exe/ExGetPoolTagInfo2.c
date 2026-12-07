/*
 * XREFs of ExGetPoolTagInfo2
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePool
 *     ExpCapturePoolTrackTables
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExGetPoolTagInfo2(int *a1, unsigned int a2, unsigned int *a3, char a4)
{
  signed int v6; // ebx
  int v7; // eax
  unsigned int v8; // r13d
  int *v9; // rsi
  unsigned __int64 i; // r12
  _QWORD *v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  unsigned int v22; // ecx
  PVOID P[8]; // [rsp+28h] [rbp-40h] BYREF
  int v29; // [rsp+90h] [rbp+28h]

  P[0] = 0LL;
  v6 = ExpCapturePoolTrackTables(P);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 8;
    v29 = 0;
    v9 = a1 + 2;
    for ( i = 0LL; ; ++i )
    {
      v11 = P[0];
      if ( i >= *(_QWORD *)P[0] )
      {
        break;
      }
      if ( !*((_DWORD *)P[0] + 20 * i + 2) )
      {
        goto LABEL_31;
      }
      v12 = v8;
      v13 = v8 + 56;
      v14 = -1;
      if ( v8 + 56 >= v8 )
      {
        v14 = v8 + 56;
      }
      v8 = v14;
      v6 = v13 < v12 ? 0xC0000095 : 0;
      if ( v13 < v12 )
      {
        goto LABEL_41;
      }
      if ( v14 <= a2 )
      {
        v15 = *((_DWORD *)P[0] + 20 * i + 2);
        if ( a4 )
        {
          RtlWriteULongToUser(v9, v15);
        }
        else
        {
          *v9 = v15;
        }
        v16 = v9 + 2;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v16, v11[10 * i + 6]);
        }
        else
        {
          *v16 = v11[10 * i + 6];
        }
        v17 = v9 + 4;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v17, v11[10 * i + 7]);
        }
        else
        {
          *v17 = v11[10 * i + 7];
        }
        v18 = v9 + 6;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v18, v11[10 * i + 5]);
        }
        else
        {
          *v18 = v11[10 * i + 5];
        }
        v19 = v9 + 8;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v19, v11[10 * i + 3]);
        }
        else
        {
          *v19 = v11[10 * i + 3];
        }
        v20 = v9 + 10;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v20, v11[10 * i + 4]);
        }
        else
        {
          *v20 = v11[10 * i + 4];
        }
        v21 = v9 + 12;
        if ( a4 )
        {
          RtlWriteULong64ToUser(v21, v11[10 * i + 2]);
        }
        else
        {
          *v21 = v11[10 * i + 2];
        }
        v9 += 14;
        v7 = ++v29;
      }
      else
      {
LABEL_31:
        v7 = v29;
      }
    }
    v22 = a2;
    if ( a2 >= 4 )
    {
      if ( a4 )
      {
        RtlWriteULongToUser(a1, v7);
      }
      else
      {
        *a1 = v7;
      }
      v22 = a2;
    }
    if ( a3 )
    {
      *a3 = v8;
    }
    v6 = v22 < v8 ? 0xC0000004 : 0;
  }
LABEL_41:
  if ( P[0] )
  {
    ExFreePool(P[0]);
  }
  return (unsigned int)v6;
}
