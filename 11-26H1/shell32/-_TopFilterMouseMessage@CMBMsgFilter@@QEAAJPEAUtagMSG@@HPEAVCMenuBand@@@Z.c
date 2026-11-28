/*
 * XREFs of ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x180557F18
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805579F8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800D8840 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801E78C0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMBMsgFilter::_TopFilterMouseMessage(
        CMBMsgFilter *this,
        struct tagMSG *a2,
        int a3,
        struct CMenuBand *a4)
{
  __int64 v5; // r15
  unsigned int v7; // ebp
  struct CMenuBand *TopPtr; // rax
  CQuickLinks *v9; // rsi
  __int64 v10; // rdi
  _BYTE v12[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]
  int v15; // [rsp+4Ch] [rbp-7Ch]
  int v16; // [rsp+50h] [rbp-78h]
  char *v17; // [rsp+58h] [rbp-70h]
  __int64 v18; // [rsp+78h] [rbp-50h]

  v5 = a3;
  v7 = 1;
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v9 = TopPtr;
  if ( TopPtr )
  {
    v10 = *((_QWORD *)TopPtr + 36);
    if ( v10 )
    {
      memset_0(v12, 0, 0x50uLL);
      if ( a4 )
      {
        v17 = (char *)a4 + 112;
        v15 = *((_DWORD *)a4 + 60);
        v16 = *((_DWORD *)a4 + 61);
        v14 = *((_QWORD *)a4 + 9);
        v13 = *((_QWORD *)a4 + 31);
        v18 = *((_QWORD *)a4 + 41);
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, struct tagMSG *))(*(_QWORD *)v10 + 24LL))(
             v10,
             v12,
             52LL,
             v5,
             a2);
    }
    CQuickLinks::Release(v9);
  }
  return v7;
}
