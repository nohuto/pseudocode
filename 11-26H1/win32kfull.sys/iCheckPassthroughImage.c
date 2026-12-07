/*
 * XREFs of ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bSupportsJPEG@XDCOBJ@@QEAAHXZ
 *     ?bSupportsPNG@XDCOBJ@@QEAAHXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall iCheckPassthroughImage(
        struct XDCOBJ *this,
        struct PDEVOBJ *a2,
        int a3,
        int a4,
        int *a5,
        unsigned int a6,
        void *a7)
{
  int v7; // r10d
  void *v10; // r8
  int v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v14; // r11d
  __int64 v15; // rax
  __int64 v16; // rbx
  Gre::Base *v17; // r13
  Gre::Base *XlateObject; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-1B8h]
  __int64 v23; // [rsp+28h] [rbp-1B0h]
  __int64 v24; // [rsp+30h] [rbp-1A8h]
  __int64 v25; // [rsp+30h] [rbp-1A8h]
  __int64 v26; // [rsp+38h] [rbp-1A0h]
  __int64 v27; // [rsp+38h] [rbp-1A0h]
  __int64 v28; // [rsp+40h] [rbp-198h]
  __int64 v29; // [rsp+40h] [rbp-198h]
  __int64 v32; // [rsp+68h] [rbp-170h]
  Gre::Base *v33; // [rsp+78h] [rbp-160h] BYREF
  __int64 v34; // [rsp+80h] [rbp-158h] BYREF
  int v35; // [rsp+88h] [rbp-150h]
  int v36; // [rsp+90h] [rbp-148h]
  _BYTE v37[32]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-118h]
  _BYTE v39[96]; // [rsp+140h] [rbp-98h] BYREF

  v7 = a3;
  v10 = a7;
  v11 = 0;
  v12 = 0;
  if ( v7 == 8 )
  {
    v36 = *a5;
    if ( v36 == 4119 )
    {
      v13 = XDCOBJ::bSupportsJPEG(this);
    }
    else
    {
      v13 = XDCOBJ::bSupportsPNG(this);
    }
    if ( v13 && *(_QWORD *)(*(_QWORD *)a2 + 3288LL) )
    {
      return 1;
    }
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 3288LL) )
  {
    v14 = a6;
    if ( a6 >= 4 && a7 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)this + 496LL);
      if ( v15 )
      {
        v32 = *(_QWORD *)(v15 + 128);
      }
      else
      {
        v32 = 0LL;
      }
      v16 = *(_QWORD *)(*(_QWORD *)this + 88LL);
      v35 = 0;
      v34 = 0LL;
      v17 = 0LL;
      v33 = 0LL;
      if ( v7 == 4119 && (unsigned int)XDCOBJ::bSupportsJPEG(this)
        || v7 == 4120 && (unsigned int)XDCOBJ::bSupportsPNG(this) )
      {
        LODWORD(v28) = 1;
        LODWORD(v26) = 512;
        LODWORD(v24) = 0;
        LODWORD(v23) = 0;
        LODWORD(v22) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v34, 8LL, 0LL, 0LL, v22, v23, v24, v26, v28) )
        {
          LODWORD(v29) = 0xFFFFFF;
          LODWORD(v27) = 0;
          LODWORD(v25) = 0;
          XlateObject = (Gre::Base *)CreateXlateObject(
                                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 248LL),
                                       *(_DWORD *)(*(_QWORD *)this + 120LL),
                                       v34,
                                       v32,
                                       v16,
                                       v16,
                                       v25,
                                       v27,
                                       v29,
                                       0);
          v33 = XlateObject;
          v10 = a7;
          v7 = a3;
          v14 = a6;
          if ( XlateObject )
          {
            v17 = XlateObject;
          }
          else
          {
            v12 = -1;
          }
        }
        else
        {
          v10 = a7;
          v7 = a3;
          v14 = a6;
        }
      }
      if ( v17 )
      {
        v19 = (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL);
        if ( v19 )
        {
          v12 = 1;
          LOBYTE(v11) = (*(unsigned int (__fastcall **)(__int64, Gre::Base *, _QWORD, bool, int, int *, unsigned int, void *))(*(_QWORD *)a2 + 3288LL))(
                          v19,
                          v17,
                          0LL,
                          v7 != 4119,
                          a4,
                          a5,
                          v14,
                          v10) != 0;
          v20 = a7;
        }
        else
        {
          ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v39);
          SURFFAKEOBJ::SURFFAKEOBJ(
            (SURFFAKEOBJ *)v37,
            *(HDEV *)(*(_QWORD *)this + 48LL),
            *(struct DHPDEV__ **)(*(_QWORD *)this + 24LL));
          v20 = a7;
          if ( v38 )
          {
            v12 = 1;
            LOBYTE(v11) = (*(unsigned int (__fastcall **)(__int64, Gre::Base *, _QWORD, bool, int, int *, unsigned int, void *))(*(_QWORD *)a2 + 3288LL))(
                            (v38 + 24) & -(__int64)(v38 != 0),
                            v17,
                            0LL,
                            a3 != 4119,
                            a4,
                            a5,
                            a6,
                            a7) != 0;
          }
          else
          {
            v12 = -1;
          }
          SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v37);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v39);
        }
        *v20 = v11;
      }
      EXLATEOBJ::vAltUnlock(&v33);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v34);
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v12;
}
