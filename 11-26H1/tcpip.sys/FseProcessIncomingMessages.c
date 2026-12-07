/*
 * XREFs of FseProcessIncomingMessages
 * Callers:
 *     OnReceiveComplete
 * Callees:
 *     __security_check_cookie
 *     Feature_3722700091__private_IsEnabledDeviceUsageNoInline
 *     Feature_778721593__private_IsEnabledDeviceUsageNoInline
 *     FseProcessIncomingMessage
 *     memmove
 *     WPP_SF_
 *     WPP_SF__guid_
 *     WPP_SF__guid_d
 *     WPP_SF__guid_DD
 *     WPP_SF__guid_DDD
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r14
  size_t v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r15
  unsigned int v7; // ebx
  bool v8; // zf
  __int64 v9; // r8
  unsigned int v10; // eax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  void *v14; // rcx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // r9d
  unsigned int v18; // ebp
  unsigned int v19; // eax
  __int64 v20; // r8
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  size_t v23; // r8
  size_t v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rax
  __int64 v31; // [rsp+20h] [rbp-78h]
  _OWORD v32[2]; // [rsp+40h] [rbp-58h] BYREF

  v2 = *(_DWORD **)(a1 + 48);
  v3 = *(unsigned int *)(a2 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0x25u,
      (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
      v4 + 24,
      v3);
  }
  if ( *(_DWORD *)(v4 + 1160) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF__guid_(
        WPP_GLOBAL_Control->Logger,
        0x26u,
        (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
        v4 + 24);
    }
    v5 = *(_DWORD *)(v4 + 1160);
    if ( v5 >= 4 )
    {
      v6 = v4 + 136;
      v7 = *(_DWORD *)(v4 + 136);
      v8 = (unsigned int)Feature_3722700091__private_IsEnabledDeviceUsageNoInline() == 0;
      v10 = v7 - 33;
      if ( v8 )
      {
        if ( v10 > 0x3DF )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
          {
            return 0;
          }
          v12 = 40;
LABEL_38:
          LODWORD(v31) = v7;
LABEL_39:
          WPP_SF__guid_DDD(v11->Logger, v12, v9, v4 + 24, v31);
          return 0;
        }
      }
      else if ( v10 > 0x3DF )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
        {
          return 0;
        }
        v12 = 39;
        goto LABEL_38;
      }
      v13 = *(unsigned int *)(v4 + 1160);
      v14 = (void *)(v13 + v4 + 136);
      if ( (unsigned int)v3 < v7 - (unsigned int)v13 )
      {
        memmove(v14, v2, v3);
        *(_DWORD *)(v4 + 1160) += v3;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
        {
          return 1;
        }
        v16 = 41;
        goto LABEL_51;
      }
      memmove(v14, v2, v7 - (unsigned int)v13);
      v17 = *(_DWORD *)(v4 + 1160);
      v2 = (_DWORD *)((char *)v2 + v7 - v17);
      LODWORD(v3) = v17 - v7 + v3;
      goto LABEL_53;
    }
    v18 = 32 - v5;
    if ( (unsigned int)v3 >= 32 - v5 )
    {
      v6 = v4 + 136;
      v23 = *(unsigned int *)(v4 + 1160);
      v24 = v23;
      v32[0] = 0LL;
      memmove(v32, (const void *)(v4 + 136), v23);
      memmove((char *)v32 + v24, v2, v18);
      v7 = v32[0];
      v8 = (unsigned int)Feature_3722700091__private_IsEnabledDeviceUsageNoInline() == 0;
      v25 = v7 - 33;
      if ( v8 )
      {
        if ( v25 > 0x3DF )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
          {
            return 0;
          }
          v12 = 45;
          goto LABEL_38;
        }
      }
      else if ( v25 > 0x3DF )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
        {
          return 0;
        }
        v12 = 44;
        goto LABEL_38;
      }
      v26 = *(unsigned int *)(v4 + 1160);
      if ( (unsigned int)v3 >= v7 - (unsigned int)v26 )
      {
        memmove((void *)(v4 + v26 + 136), v2, v7 - (unsigned int)v26);
        v28 = *(_DWORD *)(v4 + 1160);
        v2 = (_DWORD *)((char *)v2 + v7 - v28);
        LODWORD(v3) = v28 - v7 + v3;
LABEL_53:
        FseProcessIncomingMessage(v4, v6, v7);
        *(_DWORD *)(v4 + 1160) = 0;
        goto LABEL_54;
      }
      if ( (unsigned int)Feature_3722700091__private_IsEnabledDeviceUsageNoInline() )
      {
        v27 = *(_DWORD *)(v4 + 1160);
        v20 = v27 + (unsigned int)v3;
        if ( (unsigned int)v20 < v27 || (unsigned int)v20 > 0x400 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
          {
            return 0;
          }
          v22 = 46;
LABEL_73:
          LODWORD(v31) = v20;
          WPP_SF__guid_DD(v21->Logger, v22, v20, v4 + 24, v31);
          return 0;
        }
      }
      memmove((void *)(v4 + *(unsigned int *)(v4 + 1160) + 136LL), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1;
      }
      v16 = 47;
    }
    else
    {
      if ( (unsigned int)Feature_3722700091__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = *(_DWORD *)(v4 + 1160);
        v20 = v19 + (unsigned int)v3;
        if ( (unsigned int)v20 < v19 || (unsigned int)v20 > 0x400 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
          {
            return 0;
          }
          v22 = 42;
          goto LABEL_73;
        }
      }
      memmove((void *)(v4 + *(unsigned int *)(v4 + 1160) + 136LL), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1;
      }
      v16 = 43;
    }
LABEL_51:
    WPP_SF_(v15->Logger, v16, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids);
    return 1;
  }
LABEL_54:
  if ( !(_DWORD)v3 )
  {
    return 1;
  }
  while ( 1 )
  {
    if ( (unsigned int)v3 <= 0x20 )
    {
      Feature_3722700091__private_IsEnabledDeviceUsageNoInline();
LABEL_76:
      memmove((void *)(v4 + 136), v2, (unsigned int)v3);
      *(_DWORD *)(v4 + 1160) = v3;
      return 1;
    }
    if ( (unsigned int)Feature_778721593__private_IsEnabledDeviceUsageNoInline() && *v2 <= 0x20u )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        v12 = 49;
        LODWORD(v31) = *v2;
        goto LABEL_39;
      }
      return 0;
    }
    if ( *v2 > (unsigned int)v3 )
    {
      break;
    }
    FseProcessIncomingMessage(v4, (__int64)v2, *v2);
    v29 = (unsigned int)*v2;
    v2 = (_DWORD *)((char *)v2 + v29);
    LODWORD(v3) = v3 - v29;
    if ( !(_DWORD)v3 )
    {
      return 1;
    }
  }
  if ( !(unsigned int)Feature_3722700091__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_76;
  }
  v20 = (unsigned int)*v2;
  if ( (unsigned int)v20 <= 0x400 && (unsigned int)v3 <= 0x400 )
  {
    goto LABEL_76;
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    v22 = 50;
    goto LABEL_73;
  }
  return 0;
}
