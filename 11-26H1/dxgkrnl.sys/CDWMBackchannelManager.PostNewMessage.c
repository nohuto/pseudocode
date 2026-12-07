/*
 * XREFs of ?PostNewMessage@CDWMBackchannelManager@@UEAAXPEAVCFlipConsumerMessage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostNewMessage@CBackchannelManager@@UEAAXPEAVCFlipConsumerMessage@@@Z
 */

void __fastcall CDWMBackchannelManager::PostNewMessage(CDWMBackchannelManager *this, struct CFlipConsumerMessage *a2)
{
  unsigned int v2; // edi
  _DWORD *v4; // rcx
  unsigned int i; // r9d
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // rdx
  unsigned int *v11; // rax
  int v12; // ecx
  char v13; // al
  int v14; // ecx

  v2 = *((_DWORD *)a2 + 3);
  v4 = (_DWORD *)*((_QWORD *)a2 + 3);
  for ( i = 0; i < v2; ++i )
  {
    v7 = *((_QWORD *)a2 + 2);
    v8 = 32LL * i;
    v9 = v8 + v7;
    v10 = *(_QWORD *)(v8 + v7) - *(_QWORD *)&GUID_c61fb26f_e968_4c5e_9baa_e64d8c4362a8.Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)GUID_c61fb26f_e968_4c5e_9baa_e64d8c4362a8.Data4;
    }
    if ( v10 )
    {
      v11 = (unsigned int *)(v7 + (v8 | 0x10));
    }
    else
    {
      v11 = (unsigned int *)(v9 + 16);
      if ( *(_DWORD *)(v9 + 16) == 4 )
      {
        if ( !v4 )
        {
          return;
        }
        v12 = *v4 - 1;
        if ( v12 )
        {
          v14 = v12 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
              return;
            }
            v13 = *((_BYTE *)this + 40) >> 2;
          }
          else
          {
            v13 = *((_BYTE *)this + 40) >> 1;
          }
        }
        else
        {
          v13 = *((_BYTE *)this + 40);
        }
        if ( (v13 & 1) != 0 )
        {
          CBackchannelManager::PostNewMessage((PRKEVENT *)this, a2);
        }
        return;
      }
    }
    v4 = (_DWORD *)((char *)v4 + *v11);
  }
}
