/*
 * XREFs of PiCMGetObjectList
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _PnpGetObjectList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBufferResultData
 */

__int64 __fastcall PiCMGetObjectList(volatile void *a1, unsigned int a2, char *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // r12
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  PVOID Pool2; // rsi
  __int64 v13; // rcx
  int v14; // ebx
  unsigned int v15; // edi
  int v16; // edi
  int ObjectList; // ecx
  int v18; // eax
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  v6 = a6;
  v22 = 0LL;
  LODWORD(a6) = 0;
  *v6 = 0;
  v20 = 0LL;
  *(_OWORD *)P = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v20);
  if ( v9 < 0 )
  {
    goto LABEL_26;
  }
  Pool2 = 0LL;
  if ( P[0] || LODWORD(P[1]) || __PAIR64__(HIDWORD(P[1]), 0) != DWORD1(v20) || !a3 || a4 < 0x14 )
  {
    goto LABEL_34;
  }
  v13 = DWORD2(v20);
  v14 = 6;
  if ( SDWORD2(v20) > 6 )
  {
    v13 = (unsigned int)(DWORD2(v20) - 65537);
    if ( DWORD2(v20) == 65537 )
    {
      v14 = 7;
    }
    else
    {
      v13 = (unsigned int)(DWORD2(v20) - 65538);
      if ( DWORD2(v20) == 65538 )
      {
        v14 = 8;
      }
      else
      {
        v13 = (unsigned int)(DWORD2(v20) - 65539);
        if ( DWORD2(v20) == 65539 )
        {
          v14 = 9;
        }
        else
        {
          v13 = (unsigned int)(DWORD2(v20) - 65540);
          if ( DWORD2(v20) == 65540 )
          {
            v14 = 10;
          }
          else
          {
            if ( DWORD2(v20) != 65541 )
            {
              goto LABEL_34;
            }
            v14 = 11;
          }
        }
      }
    }
    if ( PiDrvDbCtx )
    {
      goto LABEL_14;
    }
LABEL_34:
    ObjectList = -1073741811;
    goto LABEL_23;
  }
  if ( DWORD2(v20) != 6 )
  {
    if ( DWORD2(v20) == 1 )
    {
      ObjectList = -1073741637;
      goto LABEL_23;
    }
    v13 = (unsigned int)(DWORD2(v20) - 2);
    if ( DWORD2(v20) == 2 )
    {
      v14 = 2;
      goto LABEL_14;
    }
    v13 = (unsigned int)(DWORD2(v20) - 3);
    if ( DWORD2(v20) == 3 )
    {
      v14 = 4;
      goto LABEL_14;
    }
    v13 = (unsigned int)(DWORD2(v20) - 4);
    if ( DWORD2(v20) == 4 )
    {
      v14 = 3;
      goto LABEL_14;
    }
    if ( DWORD2(v20) == 5 )
    {
      v14 = 5;
      goto LABEL_14;
    }
    goto LABEL_34;
  }
LABEL_14:
  v15 = 0;
  if ( a4 - 20 >= 2 )
  {
    v15 = a4 - 20;
  }
  if ( v15 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, '4pnP');
    if ( !Pool2 )
    {
      ObjectList = -1073741670;
      goto LABEL_23;
    }
    v16 = v15 >> 1;
  }
  else
  {
    v16 = 0;
  }
  LODWORD(a6) = v16;
  ObjectList = PnpGetObjectList(v13, v14, v10, v11, (__int64)Pool2, v16, (__int64)&a6, 0);
  if ( ObjectList >= 0 )
  {
    v18 = PiCMReturnBufferResultData(ObjectList, 2 * (int)a6, 0, Pool2, 2 * (int)a6, v22, a3, a4, v6);
    goto LABEL_24;
  }
LABEL_23:
  v18 = PiCMReturnBufferResultData(ObjectList, 2 * (int)a6, 0, 0LL, 0, v22, a3, a4, v6);
LABEL_24:
  v9 = v18;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_26:
  if ( P[0] && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return (unsigned int)v9;
}
