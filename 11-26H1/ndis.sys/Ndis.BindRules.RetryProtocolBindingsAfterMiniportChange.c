/*
 * XREFs of ?RetryProtocolBindingsAfterMiniportChange@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange(
        Ndis::BindRules *this,
        struct Ndis::BindStack *a2)
{
  __int64 v3; // rbp
  unsigned __int64 i; // rdi
  __int64 v5; // rbp
  unsigned __int64 j; // rdi
  __int64 v7; // rax
  _DWORD *v8; // rsi
  _QWORD **v9; // r14
  int v10; // r8d
  __int64 v11; // rax
  _DWORD *v12; // rsi
  struct NDIS_BIND_FILTER_LINK **v13; // r14
  int v14; // r8d
  __int64 v15; // rdx
  bool v16; // cf
  unsigned __int16 *v17; // rdx
  char v18[8]; // [rsp+28h] [rbp-F0h]
  char v19[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v20[10]; // [rsp+40h] [rbp-D8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    v3 = *((unsigned int *)this + 5);
    for ( i = 0LL; i != v3; ++i )
    {
      if ( i >= *((unsigned int *)this + 5) )
      {
LABEL_21:
        __fastfail(5u);
      }
      v11 = *((_QWORD *)this + 3);
      v12 = *(_DWORD **)(v11 + 8 * i);
      v13 = (struct NDIS_BIND_FILTER_LINK **)(v11 + 8 * i);
      v14 = v12[8];
      v12[8] = v14 & 0xFFFBFFE3;
      if ( (v14 != 0) != ((v14 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v14 & 0xFFFBFFE3;
          *(_DWORD *)v18 = v14;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        *(_BYTE *)(*(_QWORD *)v12 + 5224LL) = 1;
        memset(v20, 0, sizeof(v20));
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v13, v20);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v15,
              0x1Cu,
              0x19u,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v20[0].Buffer,
              *(_QWORD *)&v20[0].Length);
          }
        }
      }
    }
    v5 = *((unsigned int *)this + 1);
    for ( j = 0LL; j != v5; ++j )
    {
      if ( j >= *((unsigned int *)this + 1) )
      {
        goto LABEL_21;
      }
      v7 = *((_QWORD *)this + 1);
      v8 = *(_DWORD **)(v7 + 8 * j);
      v9 = (_QWORD **)(v7 + 8 * j);
      v10 = v8[8];
      v8[8] = v10 & 0xFFFBFFE3;
      if ( (v10 != 0) != ((v10 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v10 & 0xFFFBFFE3;
          *(_DWORD *)v18 = v10;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        v16 = (unsigned __int8)byte_140124B5B < 4u;
        *(_BYTE *)(*(_QWORD *)v8 + 5224LL) = 1;
        if ( !v16 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = *(unsigned __int16 **)((*v9)[10] + 24LL);
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v17,
            0x1Cu,
            0x1Au,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            v17,
            **v9);
        }
      }
    }
  }
}
