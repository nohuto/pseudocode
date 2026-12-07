/*
 * XREFs of ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?GetCurrentDefaultColorizationFlags@CTopLevelWindow@@AEBA?AU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetClearColor@CGlassColorizationResources@@QEAAXXZ
 *     ?SetColor@CGlassColorizationResources@@QEAAXK@Z
 *     ?SetGlassColorizationColorResource@CDesktopManager@@QEAAJPEAVCGlassColorizationResources@@U?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@M@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateColorizationColor(CTopLevelWindow *this)
{
  unsigned __int32 v2; // r14d
  CTopLevelWindow *v3; // rcx
  struct CTopLevelWindow::WindowFrame *v4; // r15
  __int64 v5; // rcx
  unsigned int v6; // ebx
  bool v7; // si
  unsigned int v8; // edx
  float v9; // xmm3_4
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  float v13; // xmm3_4
  __int64 result; // rax
  unsigned int v15; // ebx
  CGlassColorizationResources *v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF
  CBaseObject *v20; // [rsp+68h] [rbp+10h]

  v2 = 0;
  CTopLevelWindow::GetCurrentDefaultColorizationFlags((__int64)this, (int *)&v19);
  v4 = CTopLevelWindow::ChooseWindowFrame(v3, *((_DWORD *)v3 + 142), 1);
  if ( !*((_QWORD *)this + 69) )
  {
    v20 = (CBaseObject *)operator new(0x28uLL);
    if ( !v20 )
    {
      *((_QWORD *)this + 69) = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x809u, 0LL);
      return 2147942414LL;
    }
    CBaseObject::CBaseObject(v20);
    *v17 = &CGlassColorizationResources::`vftable';
    *((_QWORD *)this + 69) = v17;
    if ( !v17 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x809u, 0LL);
      return 2147942414LL;
    }
  }
  if ( !*((_QWORD *)this + 70) )
  {
    v20 = (CBaseObject *)operator new(0x28uLL);
    if ( v20 )
    {
      CBaseObject::CBaseObject(v20);
      *v18 = &CGlassColorizationResources::`vftable';
      *((_QWORD *)this + 70) = v18;
      if ( v18 )
      {
        goto LABEL_3;
      }
    }
    else
    {
      *((_QWORD *)this + 70) = 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x80Eu, 0LL);
    return 2147942414LL;
  }
LABEL_3:
  v5 = *((_QWORD *)this + 87);
  v6 = v19;
  if ( (*(_BYTE *)(v5 + 740) & 0x40) != 0 )
  {
    v6 = v19 | 0x10;
  }
  v7 = !*(_DWORD *)(v5 + 96) && !*(_DWORD *)(v5 + 104) && !*(_DWORD *)(v5 + 100) && !*(_DWORD *)(v5 + 108);
  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516)
    || IsWindowArranged(*(HWND *)(v5 + 40))
    || (*((_BYTE *)this + 568) & 0x20) != 0
    || !v7
    || (v6 & 1) != 0 )
  {
    LOBYTE(v5) = 1;
    if ( !v7 && (*(_BYTE *)(*((_QWORD *)this + 87) + 740LL) & 0x40) == 0 && (v6 & 0x80u) == 0 )
    {
      v6 |= 8u;
    }
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  v8 = *(_DWORD *)(*((_QWORD *)this + 87) + 188LL);
  if ( v8 )
  {
    v16 = (CGlassColorizationResources *)*((_QWORD *)this + 69);
    if ( v8 == 1 )
    {
      CGlassColorizationResources::SetClearColor(v16);
    }
    else
    {
      CGlassColorizationResources::SetColor(v16, v8);
    }
  }
  else
  {
    if ( (_BYTE)v5 )
    {
      v9 = *((float *)v4 + 463);
    }
    else
    {
      v9 = FLOAT_0_40000001;
    }
    v10 = CDesktopManager::SetGlassColorizationColorResource(v5, *((struct _D3DCOLORVALUE **)this + 69), v6, v9);
    v2 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x82Au, 0LL);
      return v2;
    }
  }
  v11 = *(unsigned int *)(*((_QWORD *)this + 87) + 192LL);
  if ( (unsigned int)v11 > 1 )
  {
    CGlassColorizationResources::SetColor(*((CGlassColorizationResources **)this + 70), v11);
    return v2;
  }
  else
  {
    v12 = v6 & 0xFFFFFFE7 | 8;
    if ( (_DWORD)v11 == 1 )
    {
      v12 |= 0x100u;
    }
    if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 26) )
    {
      v13 = FLOAT_1_0;
    }
    else
    {
      v13 = *((float *)v4 + 463);
    }
    result = CDesktopManager::SetGlassColorizationColorResource(v11, *((struct _D3DCOLORVALUE **)this + 70), v12, v13);
    v15 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x83Fu, 0LL);
      return v15;
    }
  }
  return result;
}
