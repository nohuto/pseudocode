/*
 * XREFs of VidSchiUnblockUnorderedWaiter
 * Callers:
 *     VidSchiCompleteSignalSyncObject
 *     VidSchTimeoutSyncObject
 * Callees:
 *     VidSchiUnblockUnorderedWaitQueuePacket
 */

void __fastcall VidSchiUnblockUnorderedWaiter(HwQueueStagingList *this, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v3; // rsi
  char v4; // bp
  _QWORD *v5; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 *v10; // rcx
  int v11; // eax
  unsigned __int64 *v12; // rax

  v3 = (_QWORD *)(a2 + 224);
  v4 = a3;
  v5 = *(_QWORD **)(a2 + 224);
  while ( v5 != v3 )
  {
    v8 = (__int64)(v5 - 37);
    v5 = (_QWORD *)*v5;
    if ( v4 )
    {
      goto LABEL_18;
    }
    if ( *(_DWORD *)(a2 + 48) == 2 )
    {
      if ( *(_BYTE *)(a2 + 28) )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(a2 + 344) + 40LL);
      }
      else
      {
        v9 = *(_QWORD *)(a2 + 72);
      }
      v10 = (unsigned __int64 *)(v8 + 328);
      if ( *(_QWORD *)(v8 + 328) > v9 )
      {
        goto LABEL_10;
      }
LABEL_18:
      LOBYTE(a3) = v4;
      VidSchiUnblockUnorderedWaitQueuePacket(this, v8, a3);
    }
    else
    {
      v10 = (unsigned __int64 *)(v8 + 328);
LABEL_10:
      v11 = *(_DWORD *)(a2 + 48);
      if ( v11 == 4 || v11 == 5 )
      {
        a3 = *v10;
        if ( *(_BYTE *)(a2 + 29) )
        {
LABEL_17:
          if ( (*(_DWORD *)(v8 + 280) & 4) != 0 )
          {
            goto LABEL_18;
          }
        }
        else
        {
          v12 = *(unsigned __int64 **)(a2 + 72);
          if ( *(_BYTE *)(a2 + 30) )
          {
            if ( *v12 >= a3 )
            {
              goto LABEL_17;
            }
          }
          else if ( *(_DWORD *)v12 - (int)a3 >= 0 )
          {
            goto LABEL_17;
          }
        }
      }
    }
  }
}
