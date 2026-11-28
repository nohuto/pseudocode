/*
 * XREFs of IppProcessJoinRequest @ 0x14001F9AC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x14001FB94 (IppValidateMulticastOptions.c)
 *     IppFindMulticastSessionState @ 0x14001FF18 (IppFindMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x1400210C8 (IppSetMulticastSessionState.c)
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x14012A868 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14018DE0C (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // rsi
  int v11; // edi
  __int64 MulticastSessionState; // rax
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // edx
  int v16; // edx
  int v18; // eax
  int v19; // eax

  v7 = *(int **)(a1 + 40);
  v11 = IppValidateMulticastOptions((_DWORD)v7, (_DWORD)a5, 0, 0, 1);
  if ( v11 < 0 )
    return (unsigned int)v11;
  MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
  if ( MulticastSessionState )
  {
    v13 = *(_QWORD *)(MulticastSessionState + 56);
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 8) + 392LL) & 1) != 0 )
    {
      v11 = IppSetMulticastSessionState(v13, MulticastSessionState, 0, 0, 0LL);
      if ( v11 >= 0 )
        goto LABEL_3;
      v16 = 9;
    }
    else
    {
      v16 = 4;
      v11 = -1073741811;
    }
LABEL_5:
    if ( v7 == &Ipv4Global )
    {
      if ( (byte_14023682D & 8) != 0 )
      {
        if ( a5 )
          v18 = *a5;
        else
          LOBYTE(v18) = 0;
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v13, v16, v14, 1, v18, 0, 0, 0, 0LL, 0LL, v16, v11);
      }
    }
    else if ( (byte_14023682D & 8) != 0 )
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
    v16 = 10;
    goto LABEL_5;
  }
  if ( v7 == &Ipv4Global )
  {
    if ( (byte_14023682D & 0x10) != 0 )
    {
      if ( a5 )
        v19 = *a5;
      else
        LOBYTE(v19) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v13, v15, v14, 1, v19, 0, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (byte_14023682D & 0x10) != 0 )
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
