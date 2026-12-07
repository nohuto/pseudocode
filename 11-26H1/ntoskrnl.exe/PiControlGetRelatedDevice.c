/*
 * XREFs of PiControlGetRelatedDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiGetRelatedDevice
 */

__int64 __fastcall PiControlGetRelatedDevice(__int64 a1, __int16 *a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // cx
  PVOID Pool2; // rsi
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // eax
  volatile void *v11; // r15
  int RelatedDevice; // ebx
  unsigned int v14; // ebx
  PVOID v15; // rax
  unsigned int v16; // r8d
  volatile void *v17; // rcx
  int v18; // eax
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+38h] BYREF

  v4 = *a2;
  *(_OWORD *)P = 0LL;
  WORD1(P[0]) = v4;
  LOWORD(P[0]) = v4;
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    Pool2 = (PVOID)*((_QWORD *)a2 + 3);
    P[1] = 0LL;
    if ( Pool2 && (v8 = *((_DWORD *)a2 + 8)) != 0 )
    {
      v9 = 2 * v8 == 0;
      v10 = 2 * v8;
      v20 = v10;
      if ( !v9 )
      {
        if ( a4 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, '  pP');
          if ( !Pool2 )
          {
            RelatedDevice = -1073741670;
            goto LABEL_20;
          }
          v4 = (unsigned __int16)P[0];
        }
LABEL_7:
        v11 = (volatile void *)*((_QWORD *)a2 + 1);
        if ( a4 )
        {
          v14 = v4;
          if ( v4 )
          {
            v15 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
            P[1] = v15;
            if ( !v15 )
            {
              RelatedDevice = -1073741670;
              goto LABEL_21;
            }
            RelatedDevice = PiControlCopyUserModeCallersBuffer(v15, v11, v14, 2, a4, 1);
            if ( RelatedDevice < 0 )
            {
              ExFreePoolWithTag(P[1], 0);
              v15 = 0LL;
              P[1] = 0LL;
LABEL_21:
              if ( v15 )
              {
                ExFreePoolWithTag(v15, 0);
              }
              if ( Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              return (unsigned int)RelatedDevice;
            }
          }
          else
          {
            P[1] = 0LL;
          }
        }
        else
        {
          P[1] = *((PVOID *)a2 + 1);
        }
        RelatedDevice = PiGetRelatedDevice((__int64)P, (char *)Pool2, &v20, *((_DWORD *)a2 + 4));
        if ( Pool2 )
        {
          if ( a4 )
          {
            v16 = 2 * *((_DWORD *)a2 + 8);
            if ( v16 )
            {
              v17 = (volatile void *)*((_QWORD *)a2 + 3);
              if ( v17 )
              {
                v18 = PiControlCopyUserModeCallersBuffer(v17, Pool2, v16, 2, a4, 0);
                if ( v18 < 0 )
                {
                  RelatedDevice = v18;
                }
              }
            }
            else
            {
              *((_QWORD *)a2 + 3) = 0LL;
            }
          }
          else
          {
            *((_QWORD *)a2 + 3) = Pool2;
          }
        }
        *((_DWORD *)a2 + 8) = v20 >> 1;
        if ( !a4 )
        {
          return (unsigned int)RelatedDevice;
        }
LABEL_20:
        v15 = P[1];
        goto LABEL_21;
      }
    }
    else
    {
      v20 = 0;
    }
    Pool2 = 0LL;
    goto LABEL_7;
  }
  return 3221225485LL;
}
