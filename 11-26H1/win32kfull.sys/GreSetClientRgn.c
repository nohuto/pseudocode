/*
 * XREFs of GreSetClientRgn
 * Callers:
 *     InvalidateGDIWindows
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall GreSetClientRgn(struct EWNDOBJ *a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rdx
  bool v7; // zf
  __int64 *v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rax
  LONG v15; // edx
  Gre::Base *v16; // rcx
  BOOL v17; // edi
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  __int128 v19; // xmm6
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v25; // rax
  __int64 v26; // rbx
  const wchar_t *v27; // rax
  struct _GRETHREAD *v28; // rax
  struct _POINTL v29; // [rsp+20h] [rbp-49h] BYREF
  __int64 v30; // [rsp+28h] [rbp-41h] BYREF
  __int128 v31; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v32[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( a2 )
  {
    if ( EWNDOBJ::bValid(a1) )
    {
      GreSetRegionOwner(v6, 0LL);
      RGNOBJAPI::RGNOBJAPI((__int64)v32, a2, 0LL, 0LL);
      if ( v32[0] )
      {
        v7 = (*((_DWORD *)a1 + 46) & 0x100) == 0;
        v8 = (__int64 *)((char *)a1 + 56);
        v9 = *a3;
        v10 = a3[1];
        v11 = a3[2];
        v12 = a3[3];
        v30 = *((_QWORD *)a1 + 7);
        *(_QWORD *)&v31 = __PAIR64__(v10, v9);
        *((_QWORD *)&v31 + 1) = __PAIR64__(v12, v11);
        if ( v7 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)a1 + 21) + 32LL);
          v14 = *(_QWORD *)(v13 + 48);
          if ( v14 )
          {
            if ( v13 == *(_QWORD *)(v14 + 2544) )
            {
              v15 = -*(_DWORD *)(v14 + 2580);
              v29.x = -*(_DWORD *)(v14 + 2576);
              v29.y = v15;
              if ( v29.x || v15 )
              {
                RGNOBJ::bOffset((__int64)v32, (__int64)&v29);
                ERECTL::bOffsetAdd((ERECTL *)&v31, &v29, 0);
                v12 = HIDWORD(v31);
                v11 = DWORD2(v31);
                v10 = DWORD1(v31);
                v9 = v31;
              }
            }
          }
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
          if ( v33 )
          {
            if ( v34 )
            {
              RGNOBJ::vSet((__int64)&v34, *((_QWORD *)a1 + 21) + 52LL);
              RGNOBJ::bCopy((__int64)&v33, (__int64)v32);
              RGNOBJAPI::iCombine((__int64)v32, (__int64)&v33, (__int64)&v34, 1LL);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v33, (__int64)v32, (__int64)&v34, 1LL) )
              {
                RGNOBJAPI::bSwap((__int64)v32, (__int64)&v33);
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v34);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
        }
        if ( (unsigned int)RGNOBJ::bEqual((__int64)&v30, (__int64)v32)
          && *((_DWORD *)a1 + 8) == v9
          && *((_DWORD *)a1 + 10) == v11
          && *((_DWORD *)a1 + 9) == v10
          && *((_DWORD *)a1 + 11) == v12 )
        {
          RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v32);
        }
        else
        {
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
          v17 = 0;
          if ( (*((_DWORD *)a1 + 46) & 0x200) != 0 && v35 )
          {
            v17 = RGNOBJ::bCopy((__int64)&v35, (__int64)v32) != 0;
          }
          v18 = Gre::Base::Globals(v16);
          SEMOBJ<33>::SEMOBJ<33>((__int64 *)&v29, v18);
          SEMOBJ<34>::SEMOBJ<34>(&v34, (__int64)a1);
          if ( v17 )
          {
            v33 = *((_QWORD *)a1 + 24);
            if ( v33 )
            {
              RGNOBJ::vSwap((__int64)&v35, (__int64)&v33);
              *((_QWORD *)a1 + 24) = v33;
            }
          }
          v19 = v31;
          if ( (*((_DWORD *)a1 + 46) & 1) != 0 )
          {
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
            if ( v33 && (unsigned int)RGNOBJ::iCombine((__int64)&v33, (__int64)v32, (__int64)&v30, 4LL) )
            {
              RGNOBJ::vSwap((__int64)a1 + 56, (__int64)&v33);
              REGION::vStamp(*v8);
              v20 = *v8;
              v31 = v19;
              EWNDOBJ::vSetClip((__int64)a1, v20, &v31);
              TRACKOBJ::vUpdateDrvDelta(*((TRACKOBJ **)a1 + 21), a1);
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
          }
          RGNOBJAPI::bSwap(
            (__int64)v32,
            (unsigned __int64)v8 & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
          REGION::vStamp(*v8);
          v21 = *v8;
          v31 = v19;
          EWNDOBJ::vSetClip((__int64)a1, v21, &v31);
          RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v32);
          if ( (*((_DWORD *)a1 + 46) & 2) != 0 )
          {
            TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a1 + 21), a1, 2u);
          }
          v22 = *((_QWORD *)a1 + 21);
          *((_DWORD *)a1 + 46) |= 0x80000000;
          v23 = v34;
          *(_DWORD *)(v22 + 48) |= 0x80000000;
          if ( v23 )
          {
            GlobalLockName = GrepGetGlobalLockName(34);
            EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v23);
            v25 = GreGetCurrentThreadCrossSessionCheck();
            if ( v25 )
            {
              v7 = (*(_QWORD *)v25 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
              *(_QWORD *)v25 &= ~0x400000000uLL;
              if ( v7 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v23);
          }
          v26 = (__int64)v29;
          if ( v29 )
          {
            v27 = GrepGetGlobalLockName(33);
            EtwTraceGreLockReleaseSemaphore((__int64)v27, v26);
            v28 = GreGetCurrentThreadCrossSessionCheck();
            if ( v28 )
            {
              v7 = (*(_QWORD *)v28 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
              *(_QWORD *)v28 &= ~0x200000000uLL;
              if ( v7 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v26);
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
        }
      }
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v32);
    }
    else
    {
      bDeleteRegion(v6);
    }
  }
}
