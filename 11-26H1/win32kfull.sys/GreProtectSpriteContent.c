/*
 * XREFs of GreProtectSpriteContent
 * Callers:
 *     ?ProtectWindowBitmap@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 */

__int64 __fastcall GreProtectSpriteContent(__int64 a1, Gre::Base *a2, int a3, char a4)
{
  int v5; // esi
  int v6; // r14d
  unsigned int v10; // r13d
  Gre::Base *v11; // rcx
  Gre::Base *v12; // rcx
  __int64 v13; // r12
  SFMLOGICALSURFACE *v14; // rbx
  unsigned int v15; // ecx
  int v16; // edx
  __int64 v17; // r14
  int v18; // esi
  __int64 v19; // rdi
  int v20; // ecx
  __int64 v21; // rbx
  int v22; // r15d
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // rdx
  int v26; // r15d
  __int64 v27; // r8
  __int64 v28; // r9
  void *v29; // rax
  int v31; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-31h]
  _BYTE v33[32]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v34[32]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+17h]
  unsigned int v36; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v37; // [rsp+118h] [rbp+7Fh] BYREF

  v5 = a4 & 1;
  v31 = 0;
  v37 = 0;
  v6 = (a4 & 0x11) == 17;
  v36 = 0;
  v10 = 0;
  v32 = (__int64 *)Gre::Base::Globals(0LL);
  if ( a3 && IsDwmActive(v11) )
  {
    ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v33, v32, a1, 0);
    if ( IsDwmActive(v12) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v34, a2);
      v13 = v35;
      if ( v35 )
      {
        v14 = *(SFMLOGICALSURFACE **)(v35 + 152);
        if ( v14 )
        {
          v15 = *(_DWORD *)(v35 + 144);
          v10 = 1;
          if ( ((v15 >> 3) & 1) != v5 || ((v15 >> 6) & 1) != v6 )
          {
            *(_DWORD *)(v35 + 144) = (v6 << 6) | (v15 & 0xFFFFFFF7 ^ (8 * (a4 & 1))) & 0xFFFFFFBF;
            SFMLOGICALSURFACE::GetRedirectionInfo(v14, (enum _HLSURF_REDIRECTIONSTYLE *)&v31, &v37, &v36, 0LL, 0LL);
            v16 = *(_DWORD *)(v13 + 144);
            v17 = *(_QWORD *)(v13 + 104);
            v18 = *(_DWORD *)(v13 + 124);
            v19 = *(_QWORD *)v13;
            *(_QWORD *)(v13 + 104) = 0LL;
            v20 = *((_DWORD *)v14 + 63);
            v21 = *(_QWORD *)v14;
            v22 = v20 & 1 | (4 * (v16 & 0xE));
            v23 = v20 & 0xC;
            v24 = v16;
            v25 = v16 & 1;
            v26 = v25 | v23 | (2 * (v24 & 0x40 | v22));
            v29 = (void *)UserReferenceDwmApiPort(v23, v25, v27, v28);
            DwmAsyncUpdateSprite(v29, v19, v21, v26, v13 + 72, 0LL, v31, v37, v36, v18 >= 1, v17);
          }
        }
      }
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v34);
    }
    ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v33);
  }
  return v10;
}
