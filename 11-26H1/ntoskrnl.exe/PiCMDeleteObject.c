/*
 * XREFs of PiCMDeleteObject
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpDeleteObject
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 */

__int64 __fastcall PiCMDeleteObject(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  char *v9; // rdi
  int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rsi
  int v14; // edx
  __int64 v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  v6 = a6;
  v19 = 0LL;
  v9 = 0LL;
  *a6 = 0;
  v17 = 0LL;
  a6 = 0LL;
  v18 = 0LL;
  v10 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v17);
  if ( v10 >= 0 )
  {
    v11 = 2;
    if ( !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v12 = -1073741790;
LABEL_33:
      v10 = PiCMReturnBasicResultData(v12, v19, a3, a4, v6);
      goto LABEL_34;
    }
    v13 = v18;
    if ( !(_QWORD)v18 )
    {
      goto LABEL_32;
    }
    if ( DWORD1(v17) )
    {
      goto LABEL_32;
    }
    if ( HIDWORD(v18) )
    {
      goto LABEL_32;
    }
    if ( !a3 )
    {
      goto LABEL_32;
    }
    v14 = 8;
    if ( a4 < 8 )
    {
      goto LABEL_32;
    }
    if ( SDWORD2(v17) > 6 )
    {
      if ( DWORD2(v17) == 65537 )
      {
        v14 = 7;
      }
      else if ( DWORD2(v17) != 65538 )
      {
        switch ( DWORD2(v17) )
        {
          case 0x10003:
            v14 = 9;
            break;
          case 0x10004:
            v14 = 10;
            break;
          case 0x10005:
            v14 = 11;
            break;
          default:
            goto LABEL_32;
        }
      }
      if ( !PiDrvDbCtx )
      {
        goto LABEL_32;
      }
      if ( (unsigned int)(v14 - 5) < 2 )
      {
        goto LABEL_15;
      }
      v11 = v14;
    }
    else
    {
      if ( DWORD2(v17) == 6 || DWORD2(v17) == 1 )
      {
        goto LABEL_15;
      }
      if ( DWORD2(v17) != 2 )
      {
        if ( DWORD2(v17) != 3 )
        {
          if ( (unsigned int)(DWORD2(v17) - 4) <= 1 )
          {
LABEL_15:
            v12 = -1073741637;
            goto LABEL_33;
          }
LABEL_32:
          v12 = -1073741811;
          goto LABEL_33;
        }
        v11 = 4;
      }
    }
    v12 = PiPnpRtlBeginOperation((__int64 **)&a6);
    if ( v12 >= 0 )
    {
      v12 = PnpDeleteObject(v15, v13, v11);
    }
    v9 = (char *)a6;
    goto LABEL_33;
  }
LABEL_34:
  if ( (_QWORD)v18 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v18);
  }
  if ( v9 )
  {
    PiPnpRtlEndOperation(v9);
  }
  return (unsigned int)v10;
}
