/*
 * XREFs of ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 *     GreNotifyDirtySprite
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     GreAddLogicalSurfaceToDirtyQueue
 *     memset_0
 */

__int64 __fastcall bSpDwmNotifyDirty(__int64 a1, struct SFMLOGICALSURFACE *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // ebp
  int v6; // r15d
  unsigned int v10; // ebx
  BOOL v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // esi
  void *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-68h] BYREF
  __int16 v19; // [rsp+24h] [rbp-64h]
  int v20; // [rsp+48h] [rbp-40h]
  unsigned int v21; // [rsp+4Ch] [rbp-3Ch]
  __int64 v22; // [rsp+50h] [rbp-38h]
  __int64 v23; // [rsp+58h] [rbp-30h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0;
  v6 = 0;
  v10 = 1;
  v11 = v4 && (*(_DWORD *)(v4 + 92) & 1) != 0;
  v12 = a3 & 0xFFFFFFFE;
  if ( !v11 )
  {
    v12 = a3;
  }
  v13 = v12;
  if ( (v12 & 1) != 0 && bShouldUseSfmTokenArray(*((_DWORD *)a2 + 63)) )
  {
    v6 = GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)a2, 1u, a4);
    v13 = v12 & 0xFFFFFFFE;
  }
  if ( v13 )
  {
    v14 = (void *)UserReferenceDwmApiPort(a1, a2, a3, a4);
    v5 = -1073741823;
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(W32GetSessionState(v16, v15) + 96) + 4648LL), 1uLL);
    if ( v14 )
    {
      memset_0(&v18, 0, 0x40uLL);
      v18 = 4194328;
      v19 = 0x8000;
      v20 = 1073741828;
      v22 = a1;
      v21 = v13;
      v23 = a4;
      EtwUpdateEvent(a1, 1073741828LL);
      v5 = LpcRequestPort((__int64)v14, (__int64)&v18);
      ObfDereferenceObject(v14);
    }
  }
  if ( v6 < 0 || v5 < 0 )
  {
    return 0;
  }
  return v10;
}
