/*
 * XREFs of ControlExtractIcon_CreateInstance @ 0x1804B2C20
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CExtractIconBase@@QEAA@XZ @ 0x180152030 (--0CExtractIconBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ControlExtractIcon_CreateInstance(unsigned __int16 *a1, int a2, char a3, __int64 a4, __int64 a5)
{
  CExtractIconBase *v9; // rax
  CExtractIconBase *v10; // rbx
  int v11; // edi

  v9 = (CExtractIconBase *)operator new(0x480uLL);
  v10 = v9;
  if ( v9 )
  {
    CExtractIconBase::CExtractIconBase(v9);
    *((_QWORD *)v10 + 141) = 0LL;
    *(_QWORD *)v10 = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v10 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    *((_WORD *)v10 + 10) = 0;
    *((_DWORD *)v10 + 285) = -1;
    *((_BYTE *)v10 + 1144) = a3;
    *((_DWORD *)v10 + 284) = a2;
    v11 = StringCchCopyW((unsigned __int16 *)v10 + 10, 0x22AuLL, a1);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CExtractIconBase *, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(CExtractIconBase *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
