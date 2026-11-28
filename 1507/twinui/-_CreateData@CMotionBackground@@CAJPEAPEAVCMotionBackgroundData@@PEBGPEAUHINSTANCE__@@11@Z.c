/*
 * XREFs of ?_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z @ 0x18055FC74
 * Callers:
 *     ?Colorize@CMotionBackground@@UEAAXKK@Z @ 0x18055ED60 (-Colorize@CMotionBackground@@UEAAXKK@Z.c)
 *     ?RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@W4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055F864 (-RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CR.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEAUHINSTANCE__@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEAUHINSTANCE__@@AEAPEBG2@Z @ 0x18055E1D8 (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEAUHINSTANCE__@@AEAPEBGAEAPEBG@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBG@Z @ 0x18055E39C (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotion.c)
 *     Template_ppq @ 0x180561154 (Template_ppq.c)
 */

__int64 __fastcall CMotionBackground::_CreateData(
        struct CMotionBackgroundData **a1,
        const WCHAR *a2,
        HINSTANCE a3,
        const WCHAR *a4,
        const unsigned __int16 *a5)
{
  int v5; // edi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // esi
  unsigned int v11; // eax
  int v12; // edx
  int v13; // ecx
  const WCHAR *v15; // [rsp+58h] [rbp+10h] BYREF
  HINSTANCE v16; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v5 = (int)a4;
  v7 = -2147024809;
  if ( a2 )
  {
    if ( !a3 && !a4 && !a5 )
    {
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,unsigned short const * &>(
             a1,
             &v15);
      v7 = v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zq(v9, &MotionBackground_SceneInitialization_FromFile, (const wchar_t *)a2, v8);
    }
  }
  else if ( a3 )
  {
    if ( a4 )
    {
      v10 = (int)a5;
      if ( a5 )
      {
        v11 = Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,HINSTANCE__ * &,unsigned short const * &,unsigned short const * &>(
                a1,
                &v16,
                &v17,
                (const WCHAR **)&a5);
        v7 = v11;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_ppq(v13, v12, v5, v10, v11);
      }
    }
  }
  return v7;
}
