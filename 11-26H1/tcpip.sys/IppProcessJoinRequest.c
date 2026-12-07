/*
 * XREFs of IppProcessJoinRequest
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCreateMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppSetMulticastSessionState
 *     IppValidateMulticastOptions
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

__int64 __fastcall IppProcessJoinRequest(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, __int64 a6, __int64 a7)
{
  int *v7; // rsi
  int v11; // edi
  _QWORD *MulticastSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v18; // eax
  int v19; // eax

  v7 = *(int **)(a1 + 40);
  v11 = IppValidateMulticastOptions((__int64)v7, a5, 0, 0LL, 1);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
  if ( MulticastSessionState )
  {
    v13 = MulticastSessionState[7];
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 8) + 392LL) & 1) != 0 )
    {
      v11 = IppSetMulticastSessionState(v13, (__int64)MulticastSessionState, 0, 0, 0LL);
      if ( v11 >= 0 )
      {
        goto LABEL_3;
      }
      v16 = 9LL;
    }
    else
    {
      v16 = 4LL;
      v11 = -1073741811;
    }
LABEL_5:
    if ( v7 == &Ipv4Global )
    {
      if ( (unk_14023682D & 8) != 0 )
      {
        if ( a5 )
        {
          v18 = *a5;
        }
        else
        {
          LOBYTE(v18) = 0;
        }
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v13, v16, v14, 1, v18, 0, 0, 0, 0LL, 0LL, v16, v11);
      }
    }
    else if ( (unk_14023682D & 8) != 0 )
    {
      McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
        a5 != 0LL ? 0x10 : 0,
        v16,
        v14,
        1,
        0,
        0,
        a5 != 0LL ? 0x10 : 0,
        0,
        (__int64)a5,
        0LL,
        v16,
        v11);
    }
    return (unsigned int)v11;
  }
LABEL_3:
  v11 = IppCreateMulticastSessionState(v13, a2, a1, a5, a4, 1, 0, 0LL, a6, a7);
  if ( v11 < 0 )
  {
    v16 = 10LL;
    goto LABEL_5;
  }
  if ( v7 == &Ipv4Global )
  {
    if ( (unk_14023682D & 0x10) != 0 )
    {
      if ( a5 )
      {
        v19 = *a5;
      }
      else
      {
        LOBYTE(v19) = 0;
      }
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v13, v15, v14, 1, v19, 0, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (unk_14023682D & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a5 != 0LL ? 0x10 : 0,
      v15,
      v14,
      1,
      0,
      0,
      a5 != 0LL ? 0x10 : 0,
      0,
      (__int64)a5,
      0LL);
  }
  return (unsigned int)v11;
}
