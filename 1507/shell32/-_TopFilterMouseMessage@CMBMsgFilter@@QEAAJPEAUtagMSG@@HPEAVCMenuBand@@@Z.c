/*
 * XREFs of ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18053C6B8
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18053C010 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18005D178 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005EBE0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMBMsgFilter::_TopFilterMouseMessage(
        CMBMsgFilter *this,
        struct tagMSG *a2,
        int a3,
        struct CMenuBand *a4)
{
  __int64 v5; // r15
  unsigned int v7; // edi
  struct CMenuBand *TopPtr; // rax
  CToolBand *v9; // rbp
  __int64 v10; // rsi
  int v12; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v13[4]; // [rsp+34h] [rbp-94h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+40h] [rbp-88h]
  int v16; // [rsp+4Ch] [rbp-7Ch]
  int v17; // [rsp+50h] [rbp-78h]
  char *v18; // [rsp+58h] [rbp-70h]
  __int64 v19; // [rsp+78h] [rbp-50h]

  v5 = a3;
  v7 = 1;
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v9 = TopPtr;
  if ( TopPtr )
  {
    v10 = *((_QWORD *)TopPtr + 36);
    if ( v10 )
    {
      v12 = 0;
      memset_0(v13, 0, 0x4CuLL);
      if ( a4 )
      {
        v18 = (char *)a4 + 112;
        v16 = *((_DWORD *)a4 + 60);
        v17 = *((_DWORD *)a4 + 61);
        v15 = *((_QWORD *)a4 + 9);
        v14 = *((_QWORD *)a4 + 31);
        v19 = *((_QWORD *)a4 + 41);
      }
      v7 = (*(__int64 (__fastcall **)(__int64, int *, __int64, __int64, struct tagMSG *))(*(_QWORD *)v10 + 24LL))(
             v10,
             &v12,
             52LL,
             v5,
             a2);
    }
    CToolBand::Release(v9);
  }
  return v7;
}
