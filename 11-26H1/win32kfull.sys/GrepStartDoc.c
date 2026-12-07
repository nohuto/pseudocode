/*
 * XREFs of ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 * Callers:
 *     NtGdiStartDoc
 * Callees:
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vInit@RESTORESAVEDCATTRS@@QEAAXPEAVAPIDCOBJ@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepStartDoc(DC **this, struct _DOCINFOW *a2, int *a3, unsigned int a4)
{
  unsigned int v5; // ebx
  DC *v6; // rcx
  int v10; // eax
  __int64 v11; // rax
  int v12; // edx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64, LPCWSTR, _QWORD); // rsi
  int v17; // esi
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  DCOBJ *v19; // [rsp+38h] [rbp-8h] BYREF
  int v20; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  v6 = *this;
  v10 = *(_DWORD *)v6 & 0x7F0000;
  if ( v10 != 0x10000 && v10 != 6684672 )
  {
    v11 = *((_QWORD *)v6 + 6);
    v18 = v11;
    v12 = *(_DWORD *)(v11 + 40);
    if ( (v12 & 1) == 0 && *(_QWORD *)(v11 + 2552) && !*((_DWORD *)v6 + 8) && !*((_QWORD *)v6 + 62) )
    {
      if ( (v12 & 0x8000) == 0 )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (unsigned int)PDEVOBJ::bMakeSurface((__int64)&v18, 0LL) )
      {
        v14 = v18;
        *a3 = *(_DWORD *)(*(_QWORD *)(v18 + 2544) + 112LL) & 0x2000000;
        DC::pSurface(*this, *(struct SURFACE **)(v14 + 2544));
        if ( *a3 )
        {
          *((_QWORD *)*this + 64) = *(_QWORD *)(*(_QWORD *)(v18 + 2544) + 56LL);
        }
        DC::bSetDefaultRegion((__int64)*this);
        v15 = v18;
        v19 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, LPCWSTR, _QWORD))(v18 + 2960);
        if ( (*(_DWORD *)(v18 + 40) & 0x8000) != 0 )
        {
          RESTORESAVEDCATTRS::vInit((RESTORESAVEDCATTRS *)&v19, (struct APIDCOBJ *)this);
          v15 = v18;
        }
        if ( v16 )
        {
          v17 = v16((*(_QWORD *)(v15 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v15 + 2544) != 0LL), a2->lpszDocName, a4);
        }
        else
        {
          v17 = 0;
        }
        RESTORESAVEDCATTRS::vDone(&v19);
        if ( *((_DWORD *)*this + 528) != -1 )
        {
          v20 = *((_DWORD *)*this + 528);
          GrepExtEscape((struct XDCOBJ *)this, 0x11u, 4u, (char *)&v20, 0, 0LL);
          *((_DWORD *)*this + 528) = -1;
        }
        if ( (*((_DWORD *)*this + 9) & 0x400) != 0 )
        {
          LOWORD(v20) = 1;
          GrepExtEscape((struct XDCOBJ *)this, 0x21u, 2u, (char *)&v20, 0, 0LL);
          *((_DWORD *)*this + 9) &= ~0x400u;
        }
        if ( v17 )
        {
          v5 = a4;
          *((_DWORD *)*this + 27) = *((_DWORD *)*this + 26);
        }
        RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(&v19);
      }
    }
  }
  return v5;
}
