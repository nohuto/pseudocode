/*
 * XREFs of DrvDbGetObjectList
 * Callers:
 *     DrvDbDispatchDeviceId
 *     DrvDbDispatchDriverFile
 *     DrvDbDispatchDriverInfFile
 *     DrvDbDispatchDriverPackage
 * Callees:
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbGetObjectSubKeyList
 *     DrvDbReleaseDatabaseNodeBaseKey
 */

__int64 __fastcall DrvDbGetObjectList(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        unsigned int *a7,
        int a8)
{
  unsigned int *v8; // rsi
  __int64 v12; // r15
  _WORD *v13; // r13
  __int64 *v14; // r14
  __int64 v15; // r12
  int ObjectSubKeyList; // ebx
  int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rcx
  int v22; // eax
  HANDLE v23[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+48h] BYREF
  int v25; // [rsp+A8h] [rbp+50h]
  __int64 v26; // [rsp+B0h] [rbp+58h]
  __int64 v27; // [rsp+B8h] [rbp+60h]

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v8 = a7;
  v23[0] = 0LL;
  v24 = 0;
  *a7 = 0;
  v12 = a1[6];
  if ( v12 )
  {
    v22 = DrvDbAcquireDatabaseNodeBaseKey(a1, a1[6], a2, v23);
    ObjectSubKeyList = v22;
    if ( v22 < 0 )
    {
      if ( v22 == -1073740697 )
      {
        ObjectSubKeyList = -1073741766;
      }
    }
    else
    {
      ObjectSubKeyList = DrvDbGetObjectSubKeyList(*a1, v23[0], a3, a4, a5, a6, v8, a8);
    }
  }
  else
  {
    v13 = a5;
    v14 = (__int64 *)a1[2];
    v15 = 0LL;
    if ( v14 != a1 + 2 )
    {
      while ( 1 )
      {
        v12 = (__int64)v14;
        v17 = DrvDbAcquireDatabaseNodeBaseKey(a1, (__int64)v14, a2, v23);
        ObjectSubKeyList = v17;
        if ( v17 == -1073740697 )
        {
          ObjectSubKeyList = 0;
        }
        else
        {
          if ( v17 < 0 )
          {
            goto LABEL_11;
          }
          ObjectSubKeyList = DrvDbGetObjectSubKeyList(
                               *a1,
                               v23[0],
                               v26,
                               v27,
                               &v13[v15],
                               a6 - (unsigned int)v15,
                               &v24,
                               a8);
          DrvDbReleaseDatabaseNodeBaseKey((__int64)a1, (__int64)v14, v18, v23[0]);
          v19 = v24;
          v23[0] = 0LL;
          if ( v24 )
          {
            v19 = --v24;
          }
          if ( v13 && (unsigned int)v15 + v19 < a6 )
          {
            v15 = (unsigned int)v15 + v19;
          }
          *v8 += v19;
          if ( (int)(ObjectSubKeyList + 0x80000000) >= 0 && ObjectSubKeyList != -1073741789 )
          {
            goto LABEL_11;
          }
        }
        v14 = (__int64 *)*v14;
        a2 = v25;
        if ( v14 == a1 + 2 )
        {
          goto LABEL_11;
        }
      }
    }
    ObjectSubKeyList = 0;
LABEL_11:
    v20 = *v8;
    *v8 = v20 + 1;
    if ( ObjectSubKeyList >= 0 )
    {
      if ( v13 && (int)v20 + 1 <= a6 )
      {
        v13[v20] = 0;
      }
      else
      {
        ObjectSubKeyList = -1073741789;
      }
    }
  }
  if ( v23[0] )
  {
    DrvDbReleaseDatabaseNodeBaseKey((__int64)a1, v12, a3, v23[0]);
  }
  return (unsigned int)ObjectSubKeyList;
}
