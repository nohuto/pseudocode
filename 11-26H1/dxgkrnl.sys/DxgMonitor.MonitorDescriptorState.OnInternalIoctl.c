/*
 * XREFs of ?OnInternalIoctl@MonitorDescriptorState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::OnInternalIoctl(
        DxgMonitor::MonitorDescriptorState *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 *a7)
{
  unsigned int v8; // r13d
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int16 v18; // si
  unsigned __int64 v19; // r13
  _WORD *v20; // rbx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v30; // rcx
  signed int v31; // eax
  __int64 v32; // rcx
  _WORD *v33; // rbx
  int v34; // eax
  __int64 v35; // rcx
  char *v36; // rdx
  unsigned int v37; // ecx
  char v38; // al
  unsigned __int64 v39; // rax
  __int128 v40; // xmm1
  unsigned __int64 *v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  int v45; // edi
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  int v49; // eax
  _BYTE *v50; // rbx
  int v51; // eax
  _WORD *v52; // rbx
  void *v53; // rbx
  int v54; // eax
  _WORD *v55; // rbx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rcx
  signed int v59; // eax
  unsigned __int64 v60; // rbx
  _WORD *v61; // rdx
  int v62; // eax
  unsigned int v63; // [rsp+30h] [rbp-71h] BYREF
  void *v64; // [rsp+38h] [rbp-69h] BYREF
  int v65; // [rsp+40h] [rbp-61h] BYREF
  __int16 v66; // [rsp+44h] [rbp-5Dh]
  unsigned __int64 *v67; // [rsp+48h] [rbp-59h]
  _QWORD v68[2]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v69[2]; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v70[2]; // [rsp+70h] [rbp-31h] BYREF
  __int128 v71; // [rsp+80h] [rbp-21h] BYREF
  __int128 v72; // [rsp+90h] [rbp-11h]

  v8 = a3;
  v64 = a6;
  v67 = a7;
  v10 = -1073741637;
  v11 = (unsigned int)a2;
  v12 = WdLogNewEntry5_WdTrace(this, a2, a3);
  *(_QWORD *)(v12 + 24) = v11;
  *(_QWORD *)(v12 + 32) = this;
  WdLogGlobalForLineNumber = 835;
  v13 = v11 - 2302979;
  if ( !v13 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 840;
    return v10;
  }
  v14 = v13 - 12;
  if ( !v14 )
  {
    v30 = *((_QWORD *)this + 20);
    if ( v30 )
    {
      if ( v8 < 0x10 || a5 < 0x10 )
      {
        return (unsigned int)-1073741789;
      }
      v63 = 0;
      v31 = (*(__int64 (__fastcall **)(__int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v30 + 192LL))(
              v30,
              &v63,
              0LL,
              0LL);
      v10 = v31;
      if ( (int)(v31 + 0x80000000) >= 0 && v31 != -1073741789 )
      {
        WdLogSingleEntry1(2LL, v31);
        WdLogGlobalForLineNumber = 880;
        return v10;
      }
      if ( v63 )
      {
        v19 = 56LL * (v63 - 1) + 60;
        if ( *a4 >= v19 )
        {
          v32 = *((_QWORD *)this + 20);
          v33 = (_WORD *)a4[1];
          v65 = 0;
          v34 = (*(__int64 (__fastcall **)(__int64, unsigned int *, int *, _WORD *))(*(_QWORD *)v32 + 192LL))(
                  v32,
                  &v63,
                  &v65,
                  v33 + 2);
          v10 = v34;
          if ( v34 < 0 )
          {
            WdLogSingleEntry1(2LL, v34);
            WdLogGlobalForLineNumber = 922;
            return v10;
          }
          *v33 = v63;
          v33[1] = v65;
          goto LABEL_103;
        }
LABEL_102:
        v10 = -2147483643;
LABEL_103:
        *(_QWORD *)v64 = v19;
        goto LABEL_104;
      }
    }
    return (unsigned int)-1071841279;
  }
  v15 = v14 - 4;
  if ( !v15 )
  {
    v58 = *((_QWORD *)this + 20);
    if ( !v58 )
    {
      return (unsigned int)-1071841279;
    }
    if ( v8 < 0x10 || a5 < 0x10 )
    {
      return (unsigned int)-1073741789;
    }
    LOWORD(v63) = 0;
    v59 = (*(__int64 (__fastcall **)(__int64, unsigned int *, _QWORD))(*(_QWORD *)v58 + 200LL))(v58, &v63, 0LL);
    v10 = v59;
    if ( v59 == -1073741275 )
    {
      return (unsigned int)-1071841279;
    }
    if ( (int)(v59 + 0x80000000) >= 0 && v59 != -1073741789 )
    {
      WdLogSingleEntry1(2LL, v59);
      WdLogGlobalForLineNumber = 997;
      return v10;
    }
    v60 = 52LL * (unsigned __int16)v63 + 4;
    if ( *a4 < v60 )
    {
      v10 = -2147483643;
    }
    else
    {
      v61 = (_WORD *)a4[1];
      *v61 = v63;
      v62 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _WORD *))(**((_QWORD **)this + 20) + 200LL))(
              *((_QWORD *)this + 20),
              v61,
              v61 + 2);
      v10 = v62;
      if ( v62 < 0 )
      {
        WdLogSingleEntry1(2LL, v62);
        WdLogGlobalForLineNumber = 1026;
        return v10;
      }
    }
    *(_QWORD *)v64 = v60;
    goto LABEL_104;
  }
  v16 = v15 - 4;
  if ( v16 )
  {
    v17 = v16 - 4;
    if ( !v17 )
    {
      v18 = 0;
      if ( *((_QWORD *)this + 20) )
      {
        if ( v8 >= 0x10 && a5 >= 0x10 )
        {
          v19 = 130LL;
          if ( *a4 >= 0x82 )
          {
            v20 = (_WORD *)a4[1];
            memset(v20, 0, *a4);
            v21 = *((_QWORD *)this + 20);
            v68[0] = 0x200000LL;
            v68[1] = v20;
            v22 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 72LL))(v21, v68);
            v10 = v22;
            if ( v22 < 0 )
            {
              WdLogSingleEntry1(3LL, v22);
              WdLogGlobalForLineNumber = 1167;
              goto LABEL_14;
            }
            v23 = *((_QWORD *)this + 20);
            v69[1] = v20 + 16;
            v69[0] = 0x200000LL;
            v24 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v23 + 80LL))(v23, v69);
            v10 = v24;
            if ( v24 == -1073741275 )
            {
              WdLogSingleEntry0(7LL);
              WdLogGlobalForLineNumber = 1186;
            }
            else if ( v24 < 0 )
            {
              WdLogSingleEntry1(3LL, v24);
              WdLogGlobalForLineNumber = 1192;
LABEL_14:
              MonitorLogBadEDID(v10);
              return v10;
            }
            v42 = *((_QWORD *)this + 20);
            v70[1] = v20 + 32;
            v70[0] = 0x200000LL;
            v43 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v42 + 64LL))(v42, v70);
            v10 = v43;
            if ( v43 < 0 )
            {
              WdLogSingleEntry1(3LL, v43);
              WdLogGlobalForLineNumber = 1206;
              goto LABEL_14;
            }
            v44 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _WORD *))(**((_QWORD **)this + 20) + 88LL))(
                    *((_QWORD *)this + 20),
                    v20 + 48,
                    v20 + 49);
            v45 = v44;
            if ( v44 < 0 )
            {
              WdLogSingleEntry1(3LL, v44);
              WdLogGlobalForLineNumber = 1220;
              MonitorLogBadEDID(v45);
            }
            v46 = *((_QWORD *)this + 20);
            *((_QWORD *)&v71 + 1) = v20 + 51;
            *(_QWORD *)&v71 = 1835008LL;
            v47 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v46 + 104LL))(v46, &v71);
            v10 = v47;
            if ( v47 == -1073741275 )
            {
              WdLogSingleEntry0(7LL);
              WdLogGlobalForLineNumber = 1243;
              v10 = 0;
            }
            else
            {
              if ( v47 < 0 )
              {
                WdLogSingleEntry1(3LL, v47);
                WdLogGlobalForLineNumber = 1251;
                MonitorLogBadEDID(v10);
                v20[50] = 0;
                return v10;
              }
              v18 = 13;
            }
            v20[50] = v18;
            goto LABEL_103;
          }
          goto LABEL_102;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1071841279;
    }
    v25 = v17 - 4;
    if ( !v25 )
    {
      if ( *((_QWORD *)this + 20) )
      {
        if ( v8 >= 0x10 && a5 >= 0x10 )
        {
          if ( *a4 < 0x10 )
          {
            v10 = -2147483643;
          }
          else
          {
            v55 = (_WORD *)a4[1];
            memset(v55, 0, *a4);
            v56 = *((_QWORD *)this + 20);
            v71 = 0LL;
            v72 = 0LL;
            v57 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v56 + 120LL))(v56, &v71);
            v10 = v57;
            if ( v57 >= 0 )
            {
              *v55 = (unsigned __int16)v71 >> 2;
              v55[1] = WORD2(v71) >> 2;
              v55[4] = WORD4(v71) >> 2;
              v55[5] = WORD6(v71) >> 2;
              v55[2] = (unsigned __int16)v72 >> 2;
              v55[3] = WORD2(v72) >> 2;
              v55[6] = WORD4(v72) >> 2;
              v55[7] = WORD6(v72) >> 2;
            }
            else
            {
              WdLogSingleEntry1(3LL, v57);
              WdLogGlobalForLineNumber = 1321;
              MonitorLogBadEDID(v10);
            }
          }
          *(_QWORD *)v64 = 16LL;
          goto LABEL_104;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1071841279;
    }
    v26 = v25 - 4;
    if ( !v26 )
    {
      if ( *((_QWORD *)this + 20) )
      {
        if ( v8 >= 0x10 && a5 >= 0x10 )
        {
          if ( *a4 < 0xB )
          {
            v10 = -2147483643;
          }
          else
          {
            v53 = (void *)a4[1];
            memset(v53, 0, *a4);
            v54 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 20) + 136LL))(
                    *((_QWORD *)this + 20),
                    v53);
            v10 = v54;
            if ( v54 < 0 )
            {
              WdLogSingleEntry1(3LL, v54);
              WdLogGlobalForLineNumber = 1393;
              MonitorLogBadEDID(v10);
            }
          }
          *(_QWORD *)v64 = 11LL;
          goto LABEL_104;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1071841279;
    }
    v27 = v26 - 4;
    if ( v27 )
    {
      if ( v27 != 4 )
      {
        return v10;
      }
      v48 = *((_QWORD *)this + 20);
      if ( !v48 )
      {
        return (unsigned int)-1071841279;
      }
      if ( v8 < 0x10 || a5 < 0x10 )
      {
        return (unsigned int)-1073741789;
      }
      LOBYTE(v63) = 0;
      v49 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v48 + 152LL))(v48, &v63);
      v10 = v49;
      if ( v49 < 0 )
      {
        if ( v49 == -1073741275 )
        {
          return v10;
        }
        WdLogSingleEntry1(3LL, v49);
        WdLogGlobalForLineNumber = 1521;
        goto LABEL_14;
      }
      if ( *a4 )
      {
        v50 = (_BYTE *)a4[1];
        memset(v50, 0, *a4);
        *v50 = v63;
      }
      else
      {
        v10 = -2147483643;
      }
      *(_QWORD *)v64 = 1LL;
    }
    else
    {
      v28 = *((_QWORD *)this + 20);
      if ( !v28 )
      {
        return (unsigned int)-1071841279;
      }
      if ( v8 < 0x10 || a5 < 0x10 )
      {
        return (unsigned int)-1073741789;
      }
      v65 = 0;
      v66 = 0;
      v51 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 144LL))(v28, &v65);
      v10 = v51;
      if ( v51 < 0 )
      {
        if ( v51 == -1073741275 )
        {
          return v10;
        }
        WdLogSingleEntry1(3LL, v51);
        WdLogGlobalForLineNumber = 1450;
        goto LABEL_14;
      }
      if ( *a4 < 6 )
      {
        v10 = -2147483643;
      }
      else
      {
        v52 = (_WORD *)a4[1];
        memset(v52, 0, *a4);
        *(_DWORD *)v52 = v65;
        v52[2] = v66;
      }
      *(_QWORD *)v64 = 6LL;
    }
LABEL_104:
    *v67 = 16LL;
    return v10;
  }
  v35 = *((_QWORD *)this + 16);
  if ( !v35 )
  {
    return (unsigned int)-1071841279;
  }
  if ( v8 < 0x88 || a5 < 0x88 )
  {
    return (unsigned int)-1073741789;
  }
  v63 = 0;
  (*(void (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v35 + 232LL))(v35, &v64, &v63);
  v36 = (char *)v64;
  if ( v64 && v63 >= 0x80 && (v37 = *(unsigned __int8 *)a4, v37 < v63 >> 7) )
  {
    *a6 = v37;
    v10 = 0;
    v38 = *(_BYTE *)a4;
    *((_DWORD *)a6 + 33) = 2;
    a6[1] = v38 != 0 ? -1 : 1;
    v39 = (unsigned __int64)*(unsigned __int8 *)a4 << 7;
    *(_OWORD *)(a6 + 2) = *(_OWORD *)&v36[v39];
    *(_OWORD *)(a6 + 18) = *(_OWORD *)&v36[v39 + 16];
    *(_OWORD *)(a6 + 34) = *(_OWORD *)&v36[v39 + 32];
    *(_OWORD *)(a6 + 50) = *(_OWORD *)&v36[v39 + 48];
    *(_OWORD *)(a6 + 66) = *(_OWORD *)&v36[v39 + 64];
    *(_OWORD *)(a6 + 82) = *(_OWORD *)&v36[v39 + 80];
    *(_OWORD *)(a6 + 98) = *(_OWORD *)&v36[v39 + 96];
    v40 = *(_OWORD *)&v36[v39 + 112];
    v41 = v67;
    v64 = 0LL;
    *(_OWORD *)(a6 + 114) = v40;
    *v41 = 136LL;
    if ( v36 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v36);
    }
  }
  else
  {
    v10 = -1071841279;
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v64);
  }
  return v10;
}
