/*
 * XREFs of ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisIMDeleteIfStackEntry@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     NdisCmCloseAddressFamilyComplete
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     WPP_RECORDER_SF_qL
 */

_BOOL8 __fastcall ndisDereferenceMiniportRef(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  KIRQL v4; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // r8
  KIRQL v6; // bp
  __int64 v7; // r10
  unsigned __int8 j; // cl
  _BYTE *v9; // r11
  char v10; // al
  bool v11; // zf
  unsigned int v12; // eax
  bool v13; // bl
  NDIS_REFCOUNT_HANDLE__ *v15; // r14
  unsigned int v16; // edx
  int v17; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rbx

  v3 = a2;
  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v6 = v4;
  if ( RefCountTracker && (unsigned __int64)RefCountTracker - 2 > 1 )
  {
    if ( RefCountTracker == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( (_BYTE)v3 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v3 >= *((_BYTE *)RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)RefCountTracker, (unsigned int)v3);
      }
      if ( *((_BYTE *)RefCountTracker + 1) )
      {
        if ( *((_BYTE *)RefCountTracker + 1) == 1 )
        {
          v15 = RefCountTracker + 16 * v3;
          v16 = *((_DWORD *)v15 + 16);
          v17 = (unsigned __int16)v16 >> 1;
          if ( v16 >> 17 < 0x3FFE && v17 == (v16 >> 17) + 1 )
          {
            for ( i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v15 + 1);
                  i;
                  i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v15 + 1) )
            {
              *((_QWORD *)v15 + 1) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v15 + 2));
            *((_DWORD *)v15 + 16) &= 0x10001u;
          }
          else
          {
            if ( v17 == 0 && (v16 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)a1->RefCountTracker, v3);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v15 + 2), 0);
          }
        }
      }
      else
      {
        v7 = *((_QWORD *)RefCountTracker + 1);
        if ( v7 )
        {
          for ( j = 0; j < *((_BYTE *)RefCountTracker + 3); ++j )
          {
            v9 = (_BYTE *)(v7 + 2LL * j);
            if ( *v9 == (_BYTE)v3 )
            {
              v10 = v9[1];
              if ( v10 )
              {
                v9[1] = v10 - 1;
                goto LABEL_17;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)RefCountTracker + 4, v3) )
        {
          ndisReportRefcountImbalance((ULONG_PTR)RefCountTracker, v3);
        }
      }
    }
  }
LABEL_17:
  v11 = a1->Ref.ReferenceCount == 1;
  v12 = a1->Ref.ReferenceCount - 1;
  a1->Ref.ReferenceCount = v12;
  v13 = v11;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      v12);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v6);
  return v13;
}
