/*
 * XREFs of ?PauseMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::PauseMiniportStack(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // rbp
  BOOL v4; // r15d
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  struct NDIS_BIND_FILTER_LINK **v8; // r14
  __int64 v9; // rbp
  unsigned __int64 j; // rbx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  _QWORD **v13; // r14
  int v14; // r8d
  unsigned int v15; // edx
  int v16; // r8d
  unsigned int v17; // edx
  bool v18; // cf
  unsigned __int16 *v19; // rdx
  __int64 v20; // rdx
  char v21[8]; // [rsp+28h] [rbp-F0h]
  char v22[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v23[10]; // [rsp+40h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v4 = *((_DWORD *)this + 17) == 0;
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_35:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 8 * i);
    v8 = (struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i);
    if ( v7[13] )
    {
      v16 = v7[9];
      if ( v4 )
      {
        v17 = v16 & 0xFFFFFFEF;
      }
      else
      {
        v17 = v16 | 0x10;
      }
      v7[9] = v17;
      if ( (v16 != 0) != (v17 != 0) || !*(_QWORD *)v7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v22 = v17;
          *(_DWORD *)v21 = v16;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xFu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v21,
            *(_QWORD *)v22);
        }
        *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
        memset(v23, 0, sizeof(v23));
        if ( (unsigned __int8)byte_140124B5B >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v8, v23);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v20,
              0x1Cu,
              0x42u,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v23[0].Buffer,
              *(_QWORD *)&v23[0].Length);
          }
        }
      }
      v4 = (*v8)->BindState.m_pauseReasons == 0;
    }
  }
  v9 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v9; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_35;
    }
    v11 = *((_QWORD *)this + 1);
    v12 = *(_DWORD **)(v11 + 8 * j);
    v13 = (_QWORD **)(v11 + 8 * j);
    v14 = v12[9];
    if ( v4 )
    {
      v15 = v14 & 0xFFFFFFEF;
    }
    else
    {
      v15 = v14 | 0x10;
    }
    v12[9] = v15;
    if ( (v14 != 0) != (v15 != 0) || !*(_QWORD *)v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v22 = v15;
        *(_DWORD *)v21 = v14;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v21,
          *(_QWORD *)v22);
      }
      v18 = (unsigned __int8)byte_140124B5B < 4u;
      *(_BYTE *)(*(_QWORD *)v12 + 5224LL) = 1;
      if ( !v18 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = *(unsigned __int16 **)((*v13)[10] + 24LL);
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v19,
          0x1Cu,
          0x43u,
          (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
          v19,
          **v13);
      }
    }
  }
}
