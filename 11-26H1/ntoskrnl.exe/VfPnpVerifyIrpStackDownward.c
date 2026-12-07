/*
 * XREFs of VfPnpVerifyIrpStackDownward
 * Callers:
 *     <none>
 * Callees:
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilIsWdmStack
 *     VfGetPristineDriverInit
 *     ViErrorReport1
 *     ViPnpVerifyMinorWasProcessedProperly
 */

void __fastcall VfPnpVerifyIrpStackDownward(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const void *a7)
{
  __int64 v10; // r13
  const void *v11; // rsi
  int v12; // ebp
  __int64 v13; // rcx
  PDRIVER_INITIALIZE PristineDriverInit; // rax
  int v15; // ecx
  __int64 v16; // r8
  BOOL IsDeviceObjectMarked; // eax
  int v18; // r9d
  __int64 v19; // r10
  int v20; // [rsp+30h] [rbp-58h]

  if ( IovUtilIsWdmStack(a2) )
  {
    v10 = a1[30];
    v11 = (const void *)*a1;
    v12 = *(_DWORD *)(*a1 + 48LL);
    v20 = *(_DWORD *)(a5 + 96);
    if ( *(_DWORD *)(v10 + 56) == 3 )
    {
      ViErrorReport1(529, a7, v11);
    }
    v13 = a2[1];
    if ( *(__int64 (__fastcall **)(__int64, IRP *))(v13 + 328) == IopInvalidDeviceRequest )
    {
      *(_DWORD *)(a5 + 4) |= 0x1000000u;
      PristineDriverInit = VfGetPristineDriverInit((struct _DRIVER_OBJECT *)v13);
      ViErrorReport1(543, PristineDriverInit, v11);
      *(_DWORD *)(a6 + 4) |= 0x80000000;
    }
    if ( a3 )
    {
      if ( v12 >= 0 )
      {
        goto LABEL_15;
      }
      if ( v12 == -1073741637 )
      {
        if ( v20 == -1073741637 || (*(_DWORD *)(a5 + 4) & 0x2000000) != 0 )
        {
LABEL_15:
          if ( *(_QWORD *)(v10 + 48) )
          {
            if ( IovUtilIsDeviceObjectMarked(*(_QWORD *)(v10 + 48), 2) )
            {
              IsDeviceObjectMarked = IovUtilIsDeviceObjectMarked(v16, 3);
              ViPnpVerifyMinorWasProcessedProperly((__int64)v11, v19, !IsDeviceObjectMarked ? 4 : 0, v18, a7, 1);
            }
          }
          return;
        }
        v15 = 534;
      }
      else
      {
        if ( (*(_DWORD *)(a5 + 4) & 0x2000000) != 0 )
        {
          goto LABEL_15;
        }
        v15 = 533;
      }
      ViErrorReport1(v15, a7, v11);
      *(_DWORD *)(a5 + 4) |= 0x2000000u;
      goto LABEL_15;
    }
  }
}
