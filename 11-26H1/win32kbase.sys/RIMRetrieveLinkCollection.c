/*
 * XREFs of RIMRetrieveLinkCollection
 * Callers:
 *     RIMAssignTouchType
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     memset
 *     RIMCacheAxisChildIndex
 *     RIMGetPropertyCount
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRetrieveLinkCollection(__int64 a1, _HIDP_PREPARSED_DATA *a2, ULONG a3)
{
  __int64 v3; // r14
  unsigned int v6; // r13d
  _HIDP_LINK_COLLECTION_NODE *v8; // rax
  _HIDP_LINK_COLLECTION_NODE *v9; // rbx
  __int64 v10; // r8
  USHORT FirstChild; // r15
  int v12; // r12d
  USHORT i; // ax
  int v14; // r9d
  char v15; // bl
  char v16; // di
  __int64 UserSessionState; // rax
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-59h] BYREF
  USHORT ReportCount; // [rsp+44h] [rbp-55h]
  ULONG LinkCollectionNodesLength; // [rsp+48h] [rbp-51h] BYREF
  USHORT v21[8]; // [rsp+50h] [rbp-49h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+60h] [rbp-39h] BYREF

  v3 = *(_QWORD *)(a1 + 776);
  LinkCollectionNodesLength = a3;
  v21[0] = 0;
  v6 = 0;
  *(_WORD *)(v3 + 8) = 0;
  if ( LinkCollectionNodesLength > 1 )
  {
    v8 = (_HIDP_LINK_COLLECTION_NODE *)Win32AllocPoolZInitImpl(256LL, 24LL * LinkCollectionNodesLength, 1701016402LL);
    v9 = v8;
    if ( v8 )
    {
      *(_QWORD *)(v3 + 16) = v8;
      if ( HidP_GetLinkCollectionNodes(v8, &LinkCollectionNodesLength, a2) == 1114112 )
      {
        ReportCount = 0;
        memset(&ValueCaps, 0, sizeof(ValueCaps));
        ValueCapsLength[0] = 0;
        FirstChild = v9->FirstChild;
        v12 = 1;
        for ( i = 0; ; i = ++ReportCount )
        {
          if ( i >= LinkCollectionNodesLength )
          {
            goto LABEL_22;
          }
          ValueCapsLength[0] = 1;
          if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, FirstChild, 0x51u, &ValueCaps, ValueCapsLength, a2) == 1114112 )
          {
            break;
          }
          FirstChild = v9[FirstChild].NextSibling;
        }
        ValueCapsLength[0] = 1;
        *(_WORD *)(v3 + 4) = FirstChild;
        *(_WORD *)(a1 + 792) = FirstChild;
        if ( HidP_GetSpecificValueCaps(HidP_Input, 1u, FirstChild, 0x30u, &ValueCaps, ValueCapsLength, a2) == 1114112 )
        {
          ReportCount = ValueCaps.ReportCount;
          ValueCapsLength[0] = 1;
          if ( HidP_GetSpecificValueCaps(HidP_Input, 1u, FirstChild, 0x31u, &ValueCaps, ValueCapsLength, a2) == 1114112 )
          {
            v12 = 0;
            if ( ReportCount == ValueCaps.ReportCount && ReportCount == 2 )
            {
              *(_DWORD *)(a1 + 368) |= 0x200u;
            }
          }
        }
        if ( v9[FirstChild].FirstChild )
        {
          if ( v12 )
          {
            v14 = 1;
LABEL_13:
            v6 = RIMCacheAxisChildIndex(a1, a2, LinkCollectionNodesLength, v14);
            if ( v6 && HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v3 + 4), 0, 0LL, v21, a2) == -1072627705 )
            {
              RIMGetPropertyCount(a1, *(_WORD *)(v3 + 4), v21[0], a2);
            }
            return v6;
          }
LABEL_21:
          v14 = 0;
          goto LABEL_13;
        }
        if ( !v12 )
        {
          goto LABEL_21;
        }
LABEL_22:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v15 = 0;
        }
        v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 1LL, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0x1Du,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
      }
    }
  }
  return v6;
}
