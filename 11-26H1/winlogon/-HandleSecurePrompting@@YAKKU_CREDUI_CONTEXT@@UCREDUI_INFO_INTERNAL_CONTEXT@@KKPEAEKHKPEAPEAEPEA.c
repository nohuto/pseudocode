/*
 * XREFs of ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14008475C
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084EC0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x1400228C0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WluiPromptForCredentials @ 0x1400A831C (WluiPromptForCredentials.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall HandleSecurePrompting(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  void *v19; // rax
  unsigned int Size; // [rsp+70h] [rbp-138h] BYREF
  int Size_4; // [rsp+74h] [rbp-134h]
  void *Src; // [rsp+78h] [rbp-130h] BYREF
  __int128 v24; // [rsp+80h] [rbp-128h] BYREF
  __int64 v25; // [rsp+90h] [rbp-118h]
  _OWORD v26[6]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v27; // [rsp+100h] [rbp-A8h]
  _OWORD v28[9]; // [rsp+110h] [rbp-98h] BYREF

  Src = 0LL;
  Size = 0;
  v24 = 0LL;
  v25 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v24);
  v28[0] = *a3;
  v28[1] = a3[1];
  v28[2] = a3[2];
  v28[3] = a3[3];
  v28[4] = a3[4];
  v28[5] = a3[5];
  v28[6] = a3[6];
  v26[0] = *(_OWORD *)a2;
  v26[1] = *(_OWORD *)(a2 + 16);
  v26[2] = *(_OWORD *)(a2 + 32);
  v26[3] = *(_OWORD *)(a2 + 48);
  v26[4] = *(_OWORD *)(a2 + 64);
  v26[5] = *(_OWORD *)(a2 + 80);
  v27 = *(_QWORD *)(a2 + 96);
  v18 = WluiPromptForCredentials(
          a1 | 2u,
          (unsigned int)v26,
          (unsigned int)v28,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64)&Src,
          (__int64)&Size,
          a12,
          a13,
          a14);
  Size_4 = v18;
  ToResetTimeout();
  if ( !v18 )
  {
    if ( Size )
    {
      v19 = WlSecureDesktop_midl_user_allocate(Size);
      *a10 = v19;
      if ( v19 )
      {
        memcpy_0(v19, Src, Size);
        *a11 = Size;
      }
      else
      {
        v18 = 14;
        Size_4 = 14;
      }
    }
    else
    {
      *a10 = 0LL;
      *a11 = 0;
    }
    MemoryFree(Src);
  }
  return v18;
}
