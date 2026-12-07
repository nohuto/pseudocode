/*
 * XREFs of PiCMCreateObject
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpCreateObject
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMCreateObject(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v8; // ebx
  unsigned int v9; // ebx
  int Object; // eax
  int v11; // edx
  __int64 v12; // rcx
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+60h] [rbp-38h]

  v16 = 0LL;
  *a6 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v8 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v14);
  if ( v8 >= 0 )
  {
    v9 = 2;
    if ( !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      Object = -1073741790;
LABEL_31:
      v8 = PiCMReturnBasicResultData(Object, v16, a3, a4, a6);
      goto LABEL_32;
    }
    if ( !(_QWORD)v15 )
    {
      goto LABEL_30;
    }
    if ( DWORD1(v14) )
    {
      goto LABEL_30;
    }
    if ( HIDWORD(v15) )
    {
      goto LABEL_30;
    }
    if ( !a3 )
    {
      goto LABEL_30;
    }
    v11 = 8;
    if ( a4 < 8 )
    {
      goto LABEL_30;
    }
    if ( SDWORD2(v14) > 6 )
    {
      if ( DWORD2(v14) == 65537 )
      {
        v11 = 7;
      }
      else if ( DWORD2(v14) != 65538 )
      {
        switch ( DWORD2(v14) )
        {
          case 0x10003:
            v11 = 9;
            break;
          case 0x10004:
            v11 = 10;
            break;
          case 0x10005:
            v11 = 11;
            break;
          default:
            goto LABEL_30;
        }
      }
      if ( !PiDrvDbCtx )
      {
        goto LABEL_30;
      }
      v12 = (unsigned int)(v11 - 5);
      if ( (unsigned int)v12 < 2 )
      {
        goto LABEL_15;
      }
      v9 = v11;
    }
    else
    {
      if ( DWORD2(v14) == 6 || DWORD2(v14) == 1 )
      {
        goto LABEL_15;
      }
      v12 = (unsigned int)(DWORD2(v14) - 2);
      if ( DWORD2(v14) != 2 )
      {
        v12 = (unsigned int)(DWORD2(v14) - 3);
        if ( DWORD2(v14) != 3 )
        {
          if ( (unsigned int)(DWORD2(v14) - 4) <= 1 )
          {
LABEL_15:
            Object = -1073741637;
            goto LABEL_31;
          }
LABEL_30:
          Object = -1073741811;
          goto LABEL_31;
        }
        v9 = 4;
      }
    }
    Object = PnpCreateObject(v12, v15, v9, 0, 0LL);
    goto LABEL_31;
  }
LABEL_32:
  if ( (_QWORD)v15 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v15);
  }
  return (unsigned int)v8;
}
