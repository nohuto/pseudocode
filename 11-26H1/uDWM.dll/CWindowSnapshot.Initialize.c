/*
 * XREFs of ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 * Callers:
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ??2CWindowData@@SAPEAX_K@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?IsSimpleClientArea@CWindowData@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowSnapshot::Initialize(CWindowSnapshot *this, struct CTopLevelWindow *a2)
{
  unsigned int v4; // esi
  struct CWindowData *WindowData; // rdi
  unsigned __int8 v6; // al
  char v7; // bl
  CWindowData *v8; // rax
  CWindowData *v9; // rcx
  __int64 v10; // rax
  CBaseObject *v11; // rcx
  CBaseObject **v12; // r14
  signed __int32 v13; // eax

  v4 = 0;
  WindowData = CTopLevelWindow::GetWindowData(a2);
  v6 = *((_BYTE *)WindowData + 736);
  v7 = v6 >> 1;
  if ( (v6 & 4) == 0 )
  {
    *((_BYTE *)WindowData + 736) = v6 & 0xFD;
    CWindowData::OnWindowStyleUpdated(WindowData);
  }
  CTopLevelWindow::NotifyMouseLeave(*((CTopLevelWindow **)WindowData + 55));
  CContainerVisual::RenderRecursive(a2);
  v8 = (CWindowData *)CWindowData::operator new();
  if ( v8 )
  {
    v9 = CWindowData::CWindowData(v8);
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 4) = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 5) = *((_QWORD *)WindowData + 5);
    *(_QWORD *)(*((_QWORD *)this + 4) + 32LL) = *((_QWORD *)WindowData + 4);
    *(_OWORD *)(*((_QWORD *)this + 4) + 48LL) = *((_OWORD *)WindowData + 3);
    *(_OWORD *)(*((_QWORD *)this + 4) + 64LL) = *((_OWORD *)WindowData + 4);
    *(_OWORD *)(*((_QWORD *)this + 4) + 96LL) = *((_OWORD *)WindowData + 6);
    *(_OWORD *)(*((_QWORD *)this + 4) + 220LL) = *(_OWORD *)((char *)WindowData + 220);
    *(_OWORD *)(*((_QWORD *)this + 4) + 268LL) = *(_OWORD *)((char *)WindowData + 268);
    *(_OWORD *)(*((_QWORD *)this + 4) + 284LL) = *(_OWORD *)((char *)WindowData + 284);
    *(_QWORD *)(*((_QWORD *)this + 4) + 136LL) = *((_QWORD *)WindowData + 17);
    *(_DWORD *)(*((_QWORD *)this + 4) + 744LL) = *((_DWORD *)WindowData + 186);
    *(_BYTE *)(*((_QWORD *)this + 4) + 740LL) ^= (*((_BYTE *)WindowData + 740) ^ *(_BYTE *)(*((_QWORD *)this + 4) + 740LL)) & 8;
    *(_BYTE *)(*((_QWORD *)this + 4) + 408LL) = *((_BYTE *)WindowData + 408);
    *(_DWORD *)(*((_QWORD *)this + 4) + 128LL) = *((_DWORD *)WindowData + 32);
    *(_OWORD *)(*((_QWORD *)this + 4) + 748LL) = *(_OWORD *)((char *)WindowData + 748);
    *(_OWORD *)(*((_QWORD *)this + 4) + 764LL) = *(_OWORD *)((char *)WindowData + 764);
    *(_OWORD *)(*((_QWORD *)this + 4) + 780LL) = *(_OWORD *)((char *)WindowData + 780);
    *(_OWORD *)(*((_QWORD *)this + 4) + 796LL) = *(_OWORD *)((char *)WindowData + 796);
    *(_DWORD *)(*((_QWORD *)this + 4) + 116LL) = *((_DWORD *)WindowData + 29);
    *(_DWORD *)(*((_QWORD *)this + 4) + 120LL) = *((_DWORD *)WindowData + 30);
    *(_DWORD *)(*((_QWORD *)this + 4) + 124LL) = *((_DWORD *)WindowData + 31);
    *(_DWORD *)(*((_QWORD *)this + 4) + 112LL) = *((_DWORD *)WindowData + 28);
    *(_OWORD *)(*((_QWORD *)this + 4) + 304LL) = *((_OWORD *)WindowData + 19);
    *(_QWORD *)(*((_QWORD *)this + 4) + 320LL) = *((_QWORD *)WindowData + 40);
    *(_DWORD *)(*((_QWORD *)this + 4) + 328LL) = *((_DWORD *)WindowData + 82);
    v10 = *((_QWORD *)this + 4);
    *(_OWORD *)(v10 + 336) = *((_OWORD *)WindowData + 21);
    *(_OWORD *)(v10 + 352) = *((_OWORD *)WindowData + 22);
    *(_OWORD *)(v10 + 368) = *((_OWORD *)WindowData + 23);
    *(_OWORD *)(v10 + 384) = *((_OWORD *)WindowData + 24);
    *(_QWORD *)(v10 + 400) = *((_QWORD *)WindowData + 50);
    *(_BYTE *)(*((_QWORD *)this + 4) + 741LL) ^= (*((_BYTE *)WindowData + 741) ^ *(_BYTE *)(*((_QWORD *)this + 4) + 741LL)) & 1;
    *(_BYTE *)(*((_QWORD *)this + 4) + 737LL) ^= (*((_BYTE *)WindowData + 737) ^ *(_BYTE *)(*((_QWORD *)this + 4) + 737LL)) & 0x20;
    *(_OWORD *)(*((_QWORD *)this + 4) + 80LL) = *((_OWORD *)WindowData + 5);
    *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) = *((_DWORD *)WindowData + 46);
    *(_DWORD *)(*((_QWORD *)this + 4) + 188LL) = *((_DWORD *)WindowData + 47);
    *(_DWORD *)(*((_QWORD *)this + 4) + 192LL) = *((_DWORD *)WindowData + 48);
    *(_DWORD *)(*((_QWORD *)this + 4) + 196LL) = *((_DWORD *)WindowData + 49);
    *(_QWORD *)(*((_QWORD *)this + 4) + 928LL) = *((_QWORD *)WindowData + 116);
    *(_BYTE *)(*((_QWORD *)this + 4) + 737LL) = *(_BYTE *)(*((_QWORD *)this + 4) + 737LL) & 0xEF | (16
                                                                                                  * (CWindowData::IsSimpleClientArea(WindowData) ^ 1));
    *(_QWORD *)(*((_QWORD *)this + 4) + 424LL) = *((_QWORD *)WindowData + 53);
    v11 = (CBaseObject *)*((_QWORD *)WindowData + 53);
    if ( v11 )
    {
      CBaseObject::AddRef(v11);
    }
    if ( (*((_BYTE *)WindowData + 740) & 8) == 0 )
    {
      v12 = (CBaseObject **)((char *)this + 24);
      v13 = CTopLevelWindow::CloneForNewWindowData(
              (__int64)a2,
              *((struct CWindowData **)this + 4),
              4u,
              (struct CContainerVisualProxy ***)this + 3);
      v4 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x8Bu, 0LL);
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 4) + 440LL) = *v12;
        if ( *v12 )
        {
          CBaseObject::AddRef(*v12);
        }
        CContainerVisual::RenderRecursive(*v12);
      }
    }
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x5Eu, 0LL);
  }
  *((_BYTE *)WindowData + 736) ^= (*((_BYTE *)WindowData + 736) ^ (2 * v7)) & 2;
  return v4;
}
