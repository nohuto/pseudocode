/*
 * XREFs of GreAddBitmapD3DDirtyRgn
 * Callers:
 *     DxgkEngAddRedirBitmapD3DDirtyRgn
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepReleaseLockValidate@$06@@YAXXZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     GreAddLogicalSurfaceToDirtyQueue
 *     IsDwmActive
 *     memset_0
 */

__int64 __fastcall GreAddBitmapD3DDirtyRgn(Gre::Base *a1, unsigned int a2, struct tagRECT *a3)
{
  unsigned int v3; // r13d
  int v6; // r15d
  __int64 result; // rax
  Gre::Base *v8; // rcx
  __int64 v9; // r14
  Gre::Base *v10; // rcx
  Gre::Base *v11; // rcx
  __int64 v12; // rdi
  struct Gre::Base::SESSION_GLOBALS *v13; // rsi
  __int64 v14; // rbx
  _QWORD *v15; // rax
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  struct DWMSPRITE *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // r14
  Gre::Base *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // r15d
  unsigned int v30; // ebx
  void *v31; // r14
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  __int64 v33; // r15
  __int64 v34; // [rsp+30h] [rbp-39h]
  _QWORD Buffer[3]; // [rsp+38h] [rbp-31h] BYREF
  int v36; // [rsp+50h] [rbp-19h] BYREF
  __int16 v37; // [rsp+54h] [rbp-15h]
  int v38; // [rsp+78h] [rbp+Fh]
  unsigned int v39; // [rsp+7Ch] [rbp+13h]
  __int64 v40; // [rsp+80h] [rbp+17h]
  __int64 v41; // [rsp+88h] [rbp+1Fh]
  __int64 v43; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  LODWORD(v43) = 0;
  v6 = 0;
  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    v9 = *(_QWORD *)Gre::Base::Globals(v8) + 520LL;
    v34 = v9;
    GreAcquireSemaphoreSharedInternal(v9);
    GrepAcquireLockValidate<7>();
    if ( IsDwmActive(v10) )
    {
      Buffer[1] = 0LL;
      v12 = 0LL;
      Buffer[0] = a1;
      v13 = Gre::Base::Globals(v11);
      v14 = *((_QWORD *)v13 + 28) + 72LL;
      if ( *((_QWORD *)v13 + 28) != -72LL )
      {
        GreAcquirePushLockExclusive(v14);
      }
      v15 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v13 + 28), Buffer);
      if ( v15 )
      {
        v12 = v15[1];
      }
      if ( v14 )
      {
        GreReleasePushLockExclusive(v14);
      }
      v17 = Gre::Base::Globals(v16);
      if ( v12 )
      {
        LOBYTE(v18) = 15;
        v19 = HmgShareLock((__int64)v17, v12, v18, 0LL);
        v20 = (struct DWMSPRITE *)v19;
        if ( v19 )
        {
          v21 = v19 + 88;
          if ( v19 != -88 )
          {
            GreAcquirePushLockExclusive(v19 + 88);
          }
          v22 = *((_QWORD *)v20 + 19);
          if ( v22 != -256 )
          {
            GreAcquirePushLockExclusive(v22 + 256);
          }
          if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)v22) )
          {
            if ( a2 )
            {
              v33 = a2;
              do
              {
                vSpUpdateDirtyRgn(v20, (struct SFMLOGICALSURFACE *)v22, 0LL, a3++, (unsigned int *)&v43, 0);
                --v33;
              }
              while ( v33 );
              v3 = v43;
            }
            v6 = 1;
          }
          if ( v22 != -256 )
          {
            GreReleasePushLockExclusive(v22 + 256);
          }
          if ( v6 )
          {
            v24 = *(_QWORD *)(v22 + 184);
            if ( v24 )
            {
              v25 = *(_QWORD *)(v24 + 8);
            }
            else
            {
              v25 = 0LL;
            }
            v43 = *(_QWORD *)v20;
            v29 = v3 & 0xFFFFFFFE;
            if ( !(unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)v22) )
            {
              v29 = v3;
            }
            v30 = v29;
            if ( (v29 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(v22 + 252)) )
            {
              GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)v22, 1u, v25);
              v30 = v29 & 0xFFFFFFFE;
            }
            if ( v30 )
            {
              v31 = (void *)UserReferenceDwmApiPort(v23, v26, v27, v28);
              IncrementDWMWindowUniqueness();
              if ( v31 )
              {
                memset_0(&v36, 0, 0x40uLL);
                v36 = 4194328;
                v37 = 0x8000;
                v38 = 1073741828;
                v40 = v43;
                v39 = v30;
                v41 = v25;
                EtwUpdateEvent(v43, 1073741828LL);
                LpcRequestPort((__int64)v31, (__int64)&v36);
                ObfDereferenceObject(v31);
              }
            }
          }
          if ( v21 )
          {
            GreReleasePushLockExclusive(v21);
          }
          v32 = Gre::Base::Globals(v23);
          DEC_SHARE_REF_CNT((__int64)v32, (__int64)v20);
          v9 = v34;
        }
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v9);
    GrepReleaseLockValidate<7>();
    return GreReleaseSemaphoreSharedInternal(v9);
  }
  return result;
}
