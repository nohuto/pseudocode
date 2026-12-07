/*
 * XREFs of ?IFBLOCK_DEREFERENCE_MINIPORT_LINK@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 * Callers:
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

void __fastcall IFBLOCK_DEREFERENCE_MINIPORT_LINK(struct _NDIS_IF_BLOCK *a1, unsigned __int8 a2)
{
  NDIS_REFCOUNT_HANDLE__ *MpRefCountTracker; // r8
  __int64 v4; // r11
  unsigned __int8 i; // cl
  _BYTE *v6; // rax
  char v7; // di
  _NDIS_MINIPORT_BLOCK *Miniport; // rax
  _KEVENT *IfBlockPointerRefZeroEvent; // rcx
  NDIS_REFCOUNT_HANDLE__ *v11; // rdi
  unsigned int v12; // r9d
  int v13; // ecx

  MpRefCountTracker = a1->MpRefCountTracker;
  if ( MpRefCountTracker != (NDIS_REFCOUNT_HANDLE__ *)2 && MpRefCountTracker != (NDIS_REFCOUNT_HANDLE__ *)3 )
  {
    if ( (unsigned __int64)MpRefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)MpRefCountTracker, 0LL);
    }
    if ( a2 == 0xFF )
    {
      if ( (*(_BYTE *)MpRefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)MpRefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)MpRefCountTracker &= ~2u;
    }
    else
    {
      if ( a2 >= *((_BYTE *)MpRefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)MpRefCountTracker, a2);
      }
      if ( *((_BYTE *)MpRefCountTracker + 1) )
      {
        if ( *((_BYTE *)MpRefCountTracker + 1) == 1 )
        {
          v11 = MpRefCountTracker + 16 * (unsigned __int64)a2;
          v12 = *((_DWORD *)v11 + 16);
          v13 = (unsigned __int16)v12 >> 1;
          if ( v12 >> 17 < 0x3FFE && v13 == (v12 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v11 + 2));
            *((_DWORD *)v11 + 16) &= 0x10001u;
          }
          else
          {
            if ( v13 == 0 && (v12 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)MpRefCountTracker, a2);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v11 + 2), 0);
          }
        }
      }
      else
      {
        v4 = *((_QWORD *)MpRefCountTracker + 1);
        if ( v4 )
        {
          for ( i = 0; i < *((_BYTE *)MpRefCountTracker + 3); ++i )
          {
            v6 = (_BYTE *)(v4 + 2LL * i);
            if ( *v6 == a2 )
            {
              v7 = v6[1];
              if ( v7 )
              {
                v6[1] = v7 - 1;
                goto LABEL_17;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)MpRefCountTracker + 4, a2) )
        {
          ndisReportRefcountImbalance((ULONG_PTR)MpRefCountTracker, a2);
        }
      }
    }
  }
LABEL_17:
  if ( a1->MiniportLinkReference-- == 1 )
  {
    Miniport = a1->Miniport;
    if ( Miniport )
    {
      IfBlockPointerRefZeroEvent = Miniport->IfBlockPointerRefZeroEvent;
      if ( IfBlockPointerRefZeroEvent )
      {
        KeSetEvent(IfBlockPointerRefZeroEvent, 0, 0);
      }
    }
  }
}
