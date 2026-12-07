/*
 * XREFs of ExGetPoolTagInfo
 * Callers:
 *     EtwpPoolRunDown
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePool
 *     ExpCapturePoolTrackTables
 *     ExpCapturePoolTrackTablesPrecise
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExGetPoolTagInfo(int *a1, unsigned int a2, unsigned int *a3, char a4, int a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int *v9; // rdi
  unsigned int v10; // r15d
  char *v11; // rsi
  char *v12; // rax
  int v13; // r13d
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // eax
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  int v20; // [rsp+20h] [rbp-78h]
  unsigned int v21; // [rsp+24h] [rbp-74h]
  PVOID P; // [rsp+30h] [rbp-68h] BYREF
  int v23; // [rsp+38h] [rbp-60h]
  int v24; // [rsp+3Ch] [rbp-5Ch]
  char *v25; // [rsp+40h] [rbp-58h]
  int *v26; // [rsp+48h] [rbp-50h]
  char *v27; // [rsp+50h] [rbp-48h]
  unsigned int v28; // [rsp+A0h] [rbp+8h]

  P = 0LL;
  if ( a4 )
  {
    RtlWriteULongToUser(a1, 0);
  }
  else
  {
    *a1 = 0;
  }
  if ( a5 )
  {
    v7 = ExpCapturePoolTrackTablesPrecise(&P);
  }
  else
  {
    v7 = ExpCapturePoolTrackTables(&P);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = a1 + 2;
    v10 = 8;
    v11 = (char *)P + 8;
    v12 = (char *)P + 80 * *(_QWORD *)P + 8;
    v25 = v12;
    v13 = 0;
    while ( v11 < v12 )
    {
      if ( *(_DWORD *)v11 )
      {
        v24 = ++v13;
        v10 += 40;
        if ( v10 < 0x28 )
        {
          v8 = -1073741675;
          break;
        }
        if ( a2 < v10 )
        {
          v8 = -1073741820;
        }
        else
        {
          v28 = *((_DWORD *)v11 + 12);
          v14 = v28;
          if ( *((_DWORD *)v11 + 10) >= v28 )
          {
            v14 = *((_DWORD *)v11 + 10);
          }
          v23 = v14;
          v21 = *((_DWORD *)v11 + 6);
          v15 = v21;
          if ( *((_DWORD *)v11 + 4) >= v21 )
          {
            v15 = *((_DWORD *)v11 + 4);
          }
          v20 = v15;
          v16 = *(_DWORD *)v11;
          if ( a4 )
          {
            RtlWriteULongToUser(v9, v16);
            v14 = v23;
          }
          else
          {
            *v9 = v16;
          }
          if ( a4 )
          {
            RtlWriteULongToUser(v9 + 1, v14);
          }
          else
          {
            v9[1] = v14;
          }
          if ( a4 )
          {
            RtlWriteULongToUser(v9 + 2, v28);
          }
          else
          {
            v9[2] = v28;
          }
          v17 = v9 + 4;
          if ( a4 )
          {
            RtlWriteULong64ToUser(v17, *((_QWORD *)v11 + 4));
          }
          else
          {
            *v17 = *((_QWORD *)v11 + 4);
          }
          if ( a4 )
          {
            RtlWriteULongToUser(v9 + 6, v20);
          }
          else
          {
            v9[6] = v20;
          }
          if ( a4 )
          {
            RtlWriteULongToUser(v9 + 7, v21);
          }
          else
          {
            v9[7] = v21;
          }
          v18 = v9 + 8;
          if ( a4 )
          {
            RtlWriteULong64ToUser(v18, *((_QWORD *)v11 + 1));
          }
          else
          {
            *v18 = *((_QWORD *)v11 + 1);
          }
          v9 += 10;
          v26 = v9;
        }
      }
      v11 += 80;
      v27 = v11;
      v12 = v25;
    }
    if ( a4 )
    {
      RtlWriteULongToUser(a1, v13);
    }
    else
    {
      *a1 = v13;
    }
    if ( a3 )
    {
      *a3 = v10;
    }
  }
  if ( P )
  {
    ExFreePool(P);
  }
  return v8;
}
