/*
 * XREFs of vDynamicConvertNewSurfaceDCs
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgSafeNextObjt
 */

void __fastcall vDynamicConvertNewSurfaceDCs(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  unsigned int Objt; // ebp
  __int64 v6; // rdx
  __int64 v7; // r8
  DC *v8; // rdi
  __int64 v9; // rbx
  int *v10; // r14
  DC *v11; // [rsp+60h] [rbp+18h] BYREF
  _ERESOURCE *v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v12 = (_ERESOURCE *)(*(_QWORD *)v3 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v4, v12);
  Objt = 0;
  v11 = 0LL;
  while ( 1 )
  {
    Objt = HmgSafeNextObjt(Objt, 1, (__int64 **)&v11);
    if ( !Objt )
    {
      break;
    }
    v8 = v11;
    if ( (*((_DWORD *)v11 + 9) & 0x2000000) == 0 || (*((_BYTE *)v11 + 14) & 0x40) == 0 || *((_DWORD *)v11 + 8) )
    {
      v9 = *((_QWORD *)v11 + 62);
      if ( v9 )
      {
        if ( (*(_DWORD *)(v9 + 112) & 0x40000) == 0 )
        {
          v10 = *(int **)(v9 + 560);
          if ( v10 )
          {
            DC::pSurface(v11, *(struct SURFACE **)(v9 + 560));
            *((_DWORD *)v8 + 79) |= 0xFu;
            HmgIncrementShareReferenceCount(v3, v10);
            if ( (unsigned int)HmgQueryAltLock(*(_QWORD *)v9) == 1 )
            {
              *(_QWORD *)(v9 + 560) = 0LL;
              SURFACE::bDeleteSurface(v9, v3, 0, 0);
              if ( v9 == a2 )
              {
                break;
              }
            }
            else
            {
              HmgDecrementShareReferenceCount(v3, (int *)v9);
            }
          }
        }
      }
    }
  }
  SEMOBJ<20>::vUnlock(&v12, v6, v7);
}
