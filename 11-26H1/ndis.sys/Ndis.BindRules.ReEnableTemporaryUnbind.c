/*
 * XREFs of ?ReEnableTemporaryUnbind@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::ReEnableTemporaryUnbind(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // rbp
  unsigned __int64 i; // rbx
  __int64 v5; // rbp
  unsigned __int64 j; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD **v9; // r14
  int v10; // r8d
  bool v11; // cf
  __int64 v12; // rax
  __int64 v13; // rdi
  struct NDIS_BIND_FILTER_LINK **v14; // r14
  int v15; // r8d
  unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  char v18[8]; // [rsp+28h] [rbp-F0h]
  char v19[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v20[10]; // [rsp+40h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_27:
      __fastfail(5u);
    }
    v12 = *((_QWORD *)this + 3);
    v13 = *(_QWORD *)(v12 + 8 * i);
    v14 = (struct NDIS_BIND_FILTER_LINK **)(v12 + 8 * i);
    if ( !*(_BYTE *)(v13 + 9) && !*(_DWORD *)(v13 + 52) )
    {
      v15 = *(_DWORD *)(v13 + 32);
      *(_DWORD *)(v13 + 32) = v15 & 0xFFFFDFFF;
      if ( (v15 != 0) != ((v15 & 0xFFFFDFFF) != 0) || !*(_QWORD *)v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v15 & 0xFFFFDFFF;
          *(_DWORD *)v18 = v15;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        *(_BYTE *)(*(_QWORD *)v13 + 5224LL) = 1;
        memset(v20, 0, sizeof(v20));
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v14, v20);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v17,
              0x1Cu,
              0xAu,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v20[0].Buffer,
              *(_QWORD *)&v20[0].Length);
          }
        }
      }
    }
  }
  v5 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v5; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_27;
    }
    v7 = *((_QWORD *)this + 1);
    v8 = *(_QWORD *)(v7 + 8 * j);
    v9 = (_QWORD **)(v7 + 8 * j);
    if ( !*(_BYTE *)(v8 + 9) && !*(_DWORD *)(v8 + 52) )
    {
      v10 = *(_DWORD *)(v8 + 32);
      *(_DWORD *)(v8 + 32) = v10 & 0xFFFFDFFF;
      if ( (v10 != 0) != ((v10 & 0xFFFFDFFF) != 0) || !*(_QWORD *)v8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v10 & 0xFFFFDFFF;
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
        v11 = (unsigned __int8)byte_140124B5B < 4u;
        *(_BYTE *)(*(_QWORD *)v8 + 5224LL) = 1;
        if ( !v11 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = *(unsigned __int16 **)((*v9)[10] + 24LL);
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v16,
            0x1Cu,
            0xBu,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            v16,
            **v9);
        }
      }
    }
  }
}
