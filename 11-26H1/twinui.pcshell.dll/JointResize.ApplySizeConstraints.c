/*
 * XREFs of ?ApplySizeConstraints@JointResize@@AEAAXXZ
 * Callers:
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z
 *     _lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()
 * Callees:
 *     ??$ApplySizeConstraints@_KAEAJAEAJAEAJAEAJ@JointResizeTelemetry@@SAX$$QEA_KAEAJ111@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall JointResize::ApplySizeConstraints(JointResize *this)
{
  int v2; // eax
  char v3; // bl
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rsi
  char v7; // al
  _BYTE *v8; // r13
  _BYTE *v9; // r12
  int *v10; // rbx
  int *v11; // rax
  int v12; // edi
  int v13; // ebx
  _DWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // ebx
  int *v18; // rbx
  int v19; // edi
  int v20; // ebx
  _DWORD *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // ebx
  JointResize *v25; // rsi
  int v26; // edi
  LONG v27; // ebx
  int v28; // ebx
  int v29; // edi
  _DWORD *v30; // rbx
  _DWORD *v31; // rax
  LONG v32; // ebx
  int v33; // ebx
  int v34; // edi
  LONG v35; // ebx
  int v36; // ebx
  int v37; // edi
  LONG v38; // ebx
  int v39; // ebx
  int v40; // [rsp+28h] [rbp-49h]
  JointResize *v41; // [rsp+38h] [rbp-39h] BYREF
  __int64 v42; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v43[8]; // [rsp+48h] [rbp-29h] BYREF
  char v44; // [rsp+50h] [rbp-21h]
  _BYTE v45[8]; // [rsp+58h] [rbp-19h] BYREF
  char v46; // [rsp+60h] [rbp-11h]
  _BYTE v47[8]; // [rsp+68h] [rbp-9h] BYREF
  char v48; // [rsp+70h] [rbp-1h]
  _BYTE v49[8]; // [rsp+78h] [rbp+7h] BYREF
  char v50; // [rsp+80h] [rbp+Fh]
  __int64 v51; // [rsp+88h] [rbp+17h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v41 = this;
  if ( *((_QWORD *)this + 36) )
  {
    rcDst = 0LL;
    v2 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 26) + 128LL))(
           *((_QWORD *)this + 26),
           &rcDst);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        786LL,
        (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v2);
    }
    v3 = 0;
    v50 = 0;
    v46 = 0;
    v44 = 0;
    v48 = 0;
    v4 = *((_QWORD *)this + 27);
    if ( v4 != *((_QWORD *)this + 28) )
    {
      v5 = v4 + 56;
      v6 = *((_QWORD *)this + 28);
      do
      {
        UnionRect(&rcDst, &rcDst, (const RECT *)(v5 - 32));
        v7 = *(_BYTE *)(v5 - 16);
        v8 = v43;
        if ( v7 )
        {
          v8 = v49;
        }
        v9 = v47;
        if ( v7 )
        {
          v9 = v45;
        }
        if ( *(_BYTE *)(v5 + 8) )
        {
          if ( v8[8] )
          {
            v10 = (int *)std::optional<winrt::hstring>::value(v5);
            v11 = (int *)std::optional<winrt::hstring>::value((__int64)v8);
            v12 = *v10;
            v13 = *v11;
            v14 = (_DWORD *)std::optional<winrt::hstring>::value((__int64)v8);
            if ( v13 >= v12 )
            {
              v12 = v13;
            }
            *v14 = v12;
            v15 = std::optional<winrt::hstring>::value(v5);
            v16 = std::optional<winrt::hstring>::value((__int64)v8);
            v17 = *(_DWORD *)(v15 + 4);
            if ( *(_DWORD *)(v16 + 4) >= v17 )
            {
              v17 = *(_DWORD *)(v16 + 4);
            }
            *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v8) + 4) = v17;
          }
          else
          {
            *(_QWORD *)v8 = *(_QWORD *)v5;
            *((_DWORD *)v8 + 2) = *(_DWORD *)(v5 + 8);
          }
          v3 = 1;
        }
        if ( *(_BYTE *)(v5 + 20) )
        {
          if ( v9[8] )
          {
            v18 = (int *)std::optional<winrt::hstring>::value(v5 + 12);
            v19 = *(_DWORD *)std::optional<winrt::hstring>::value((__int64)v9);
            v20 = *v18;
            v21 = (_DWORD *)std::optional<winrt::hstring>::value((__int64)v9);
            if ( v20 >= v19 )
            {
              v20 = v19;
            }
            *v21 = v20;
            v22 = std::optional<winrt::hstring>::value(v5 + 12);
            v23 = std::optional<winrt::hstring>::value((__int64)v9);
            v24 = *(_DWORD *)(v22 + 4);
            if ( v24 >= *(_DWORD *)(v23 + 4) )
            {
              v24 = *(_DWORD *)(v23 + 4);
            }
            *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v9) + 4) = v24;
          }
          else
          {
            *(_QWORD *)v9 = *(_QWORD *)(v5 + 12);
            *((_DWORD *)v9 + 2) = *(_DWORD *)(v5 + 20);
          }
          v3 = 1;
        }
        v4 += 96LL;
        v5 += 96LL;
      }
      while ( v4 != v6 );
      v25 = v41;
      if ( v3 )
      {
        v42 = 0LL;
        v41 = 0LL;
        if ( *((_DWORD *)v25 + 80) == 10 || *((_DWORD *)v25 + 80) == 11 )
        {
          if ( v44 )
          {
            v34 = *(_DWORD *)std::optional<winrt::hstring>::value((__int64)v43);
          }
          else
          {
            v34 = 1;
          }
          if ( v46 )
          {
            v35 = rcDst.right - rcDst.left;
            v36 = v35 - *(_DWORD *)std::optional<winrt::hstring>::value((__int64)v45);
          }
          else
          {
            v36 = 1;
          }
          if ( v36 >= v34 )
          {
            v34 = v36;
          }
          LODWORD(v42) = v34;
          if ( v48 )
          {
            v37 = *(_DWORD *)std::optional<winrt::hstring>::value((__int64)v47);
          }
          else
          {
            v37 = *((_DWORD *)v25 + 76) - *((_DWORD *)v25 + 74);
          }
          if ( v50 )
          {
            v38 = rcDst.right - rcDst.left;
            v39 = v38 - *(_DWORD *)std::optional<winrt::hstring>::value((__int64)v49);
          }
          else
          {
            v39 = *((_DWORD *)v25 + 76) - *((_DWORD *)v25 + 74);
          }
          if ( v37 >= v39 )
          {
            v37 = v39;
          }
          LODWORD(v41) = v37;
          HIDWORD(v42) = 1;
          HIDWORD(v41) = *((_DWORD *)v25 + 77) - *((_DWORD *)v25 + 75);
        }
        else
        {
          if ( *((_DWORD *)v25 + 80) != 12 && *((_DWORD *)v25 + 80) != 15 )
          {
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              882LL,
              (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
              (const char *)0x80070057LL,
              v40);
          }
          if ( v44 )
          {
            v26 = *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v43) + 4);
          }
          else
          {
            v26 = 1;
          }
          if ( v46 )
          {
            v27 = rcDst.bottom - rcDst.top;
            v28 = v27 - *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v45) + 4);
          }
          else
          {
            v28 = 1;
          }
          if ( v28 >= v26 )
          {
            v26 = v28;
          }
          HIDWORD(v42) = v26;
          if ( v48 )
          {
            v29 = *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v47) + 4);
            v30 = (_DWORD *)((char *)v25 + 308);
            v31 = (_DWORD *)((char *)v25 + 300);
          }
          else
          {
            v30 = (_DWORD *)((char *)v25 + 308);
            v31 = (_DWORD *)((char *)v25 + 300);
            v29 = *((_DWORD *)v25 + 77) - *((_DWORD *)v25 + 75);
          }
          if ( v50 )
          {
            v32 = rcDst.bottom - rcDst.top;
            v33 = v32 - *(_DWORD *)(std::optional<winrt::hstring>::value((__int64)v49) + 4);
          }
          else
          {
            v33 = *v30 - *v31;
          }
          if ( v29 >= v33 )
          {
            v29 = v33;
          }
          HIDWORD(v41) = v29;
          LODWORD(v42) = 1;
          LODWORD(v41) = *((_DWORD *)v25 + 76) - *((_DWORD *)v25 + 74);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, JointResize *))(**((_QWORD **)v25 + 19) + 104LL))(
          *((_QWORD *)v25 + 19),
          *((_QWORD *)v25 + 36),
          v42,
          v41);
        v51 = *((_QWORD *)v25 + 36);
        JointResizeTelemetry::ApplySizeConstraints<unsigned __int64,long &,long &,long &,long &>(
          &v51,
          (int *)&v42,
          (int *)&v42 + 1,
          (unsigned int *)&v41,
          (int *)&v41 + 1);
      }
    }
  }
}
