/*
 * XREFs of bSpEnableSprites
 * Callers:
 *     <none>
 * Callees:
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 */

__int64 __fastcall bSpEnableSprites(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  _DWORD *v4; // r14
  __int64 v5; // r8
  int v6; // ecx
  _DWORD *v8; // rsi
  struct _SURFOBJ *Surface; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF

  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)(a1 + 2544);
  v3 = a1 + 80;
  *(_QWORD *)(a1 + 80) = a1;
  v4 = (_DWORD *)(a1 + 120);
  v5 = (v2 + 24) & -(__int64)(v2 != 0);
  *(_QWORD *)(a1 + 112) = v5 & -(__int64)(v5 != 24);
  *(_DWORD *)(a1 + 188) = *(_DWORD *)(v5 + 0x48);
  v6 = *(unsigned __int16 *)(v5 + 0x4C);
  *(_DWORD *)(v3 + 96) = v6;
  LODWORD(v2) = *(_DWORD *)(v5 + 0x58);
  *(_DWORD *)(v3 + 92) = v2;
  *(_DWORD *)(v3 + 104) = v6;
  *(_DWORD *)(v3 + 100) = v2;
  *(_DWORD *)(v3 + 112) = **(_DWORD **)(*(_QWORD *)(v5 + 104) + 112LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 104)
                                                                                               + 112LL)
                                                                                   + 8LL);
  *v4 = 0;
  *(_DWORD *)(v3 + 48) = *(_DWORD *)(v5 + 32);
  *(_DWORD *)(v3 + 44) = 0;
  *(_DWORD *)(v3 + 52) = *(_DWORD *)(v5 + 36);
  *(_QWORD *)(v3 + 120) = GreCreateSemaphore();
  *(_BYTE *)(v3 + 128) = 0;
  *(_QWORD *)(v3 + 136) = GreCreateSemaphore();
  RtlInitializeBitMap((PRTL_BITMAP)(v3 + 672), (PULONG)(v3 + 688), 0x40u);
  GreInitializePushLock(v3 + 696);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v15);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
  if ( v14 )
  {
    if ( v15 )
    {
      if ( v13 )
      {
        if ( *(_QWORD *)(v3 + 120) )
        {
          if ( *(_QWORD *)(v3 + 136) )
          {
            v8 = (_DWORD *)Win32AllocPoolZInit(40LL, 1919972167LL);
            if ( v8 )
            {
              Surface = psoSpCreateSurface((struct _SPRITESTATE *)v3, 0, 1u, 1u);
              if ( Surface )
              {
                *v8 = *(_DWORD *)(v3 + 44);
                v8[1] = *(_DWORD *)(v3 + 52);
                *((_QWORD *)v8 + 1) = 40LL;
                *((_QWORD *)v8 + 2) = 0LL;
                v8[6] = *v4;
                v8[7] = *(_DWORD *)(v3 + 48);
                *((_QWORD *)v8 + 4) = 0LL;
                *(_QWORD *)(v3 + 1032) = Surface;
                *(_QWORD *)(v3 + 144) = v8;
                *(_QWORD *)(v3 + 152) = v8 + 10;
                RGNOBJ::vSet((__int64)&v13, (__int64)v4);
                v10 = v13;
                *(_QWORD *)(v3 + 872) = v13;
                XCLIPOBJ::vSetup(v3 + 880, v10, (__int64)v4, 1LL);
                v11 = v14;
                *(_QWORD *)(v3 + 704) = v14;
                REGION::vStamp(v11);
                *(_QWORD *)(v3 + 712) = v15;
                *(_QWORD *)(v3 + 1064) = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
                *(_QWORD *)(v3 + 1200) = *(_QWORD *)(a1 + 2808);
                *(_QWORD *)(v3 + 1208) = *(_QWORD *)(a1 + 2792);
                *(_QWORD *)(v3 + 1216) = *(_QWORD *)(a1 + 2800);
                *(_QWORD *)(v3 + 1232) = *(_QWORD *)(a1 + 2824);
                *(_QWORD *)(v3 + 1240) = *(_QWORD *)(a1 + 2832);
                *(_QWORD *)(v3 + 1248) = *(_QWORD *)(a1 + 2840);
                *(_QWORD *)(v3 + 1256) = *(_QWORD *)(a1 + 2864);
                *(_QWORD *)(v3 + 1264) = *(_QWORD *)(a1 + 2928);
                *(_QWORD *)(v3 + 1272) = *(_QWORD *)(a1 + 3272);
                *(_QWORD *)(v3 + 1280) = *(_QWORD *)(a1 + 3248);
                *(_QWORD *)(v3 + 1288) = *(_QWORD *)(a1 + 3240);
                *(_QWORD *)(v3 + 1296) = *(_QWORD *)(a1 + 3224);
                *(_QWORD *)(v3 + 1312) = *(_QWORD *)(a1 + 3232);
                *(_QWORD *)(v3 + 1304) = *(_QWORD *)(a1 + 3000);
                *(_QWORD *)(v3 + 1320) = *(_QWORD *)(a1 + 3400);
                if ( (*(_DWORD *)(a1 + 40) & 0x20000) == 0 )
                {
                  vSpHook((struct _SPRITESTATE *)v3);
                  vSpComputeSpriteRanges(v12);
                }
                return 1LL;
              }
              Win32FreePool(v8);
            }
          }
        }
      }
    }
  }
  if ( *(_QWORD *)(v3 + 120) )
  {
    GreDeleteSemaphore();
  }
  if ( *(_QWORD *)(v3 + 136) )
  {
    GreDeleteSemaphore();
  }
  *(_QWORD *)(v3 + 120) = 0LL;
  *(_QWORD *)(v3 + 136) = 0LL;
  RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
  return 0LL;
}
