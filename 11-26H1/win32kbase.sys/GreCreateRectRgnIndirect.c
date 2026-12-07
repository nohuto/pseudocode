/*
 * XREFs of GreCreateRectRgnIndirect
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     CreateEmptyRgn
 *     CreateEmptyRgnPublic
 *     CreateMonitorRegionForDpi
 *     GetMonitorDC
 *     NtUserGetDC
 *     SetOrCreateRectRgnIndirectPublic
 *     UserValidateCopyRgn
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreDeleteFastMutex
 */

struct HOBJ__ *__fastcall GreCreateRectRgnIndirect(int *a1)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  NSInstrumentation::CPointerHashTable **v5; // rcx
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // r10d
  int v9; // edx
  unsigned int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  struct REGION *v14; // rdi
  struct SCAN *pScan; // rax
  _DWORD *v16; // r8
  __int64 v17; // rcx
  struct HOBJ__ *inserted; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // r14
  unsigned __int64 v24; // rdx
  unsigned int (__fastcall **v25)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v26; // rsi
  struct Gre::Base::SESSION_GLOBALS *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int sizeScanAlloc; // eax
  REGION_CORE *v35; // rcx
  char *v36; // rax
  __int64 v37; // r8
  char *v38; // rax
  struct SCAN *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v42; // [rsp+28h] [rbp-28h]
  __int64 *v43; // [rsp+30h] [rbp-20h]
  __int64 (__fastcall *v44)(); // [rsp+38h] [rbp-18h]
  unsigned __int64 v45; // [rsp+40h] [rbp-10h]
  char v46; // [rsp+48h] [rbp-8h]
  struct REGION *Region; // [rsp+70h] [rbp+20h] BYREF

  v2 = *a1 & 0xF8000000;
  if ( v2 && v2 != -134217728
    || (a1[3] & 0xF8000000) != 0 && (a1[3] & 0xF8000000) != 0xF8000000
    || (a1[2] & 0xF8000000) != 0 && (a1[2] & 0xF8000000) != 0xF8000000
    || (a1[1] & 0xF8000000) != 0 && (a1[1] & 0xF8000000) != 0xF8000000 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  Region = RGNMEMOBJ::AllocateRegion(0x70uLL);
  v3 = (unsigned __int64)Region;
  if ( Region )
  {
    RGNOBJ::vSet((RGNOBJ *)&Region);
    *(_QWORD *)(v3 + 72) = 0LL;
    *(_QWORD *)(v3 + 88) = v3 + 80;
    *(_QWORD *)(v3 + 80) = v3 + 80;
    v5 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v4) + 88) + 72LL);
    if ( !v5 )
    {
      v6 = 0LL;
LABEL_9:
      *(_QWORD *)(v3 + 112) = v6;
      v7 = *a1;
      v8 = *a1;
      v9 = a1[2];
      if ( *a1 > v9 )
      {
        *a1 = v9;
        v8 = v9;
        v9 = v7;
        a1[2] = v7;
      }
      v10 = a1[1];
      v11 = v10;
      v12 = (unsigned int)a1[3];
      if ( (int)v10 > (int)v12 )
      {
        a1[1] = v12;
        v11 = (unsigned int)v12;
        v12 = v10;
        a1[3] = v10;
      }
      v13 = v3 + 24;
      if ( qword_1402ACAE8 )
      {
        v25 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
        v26 = (const struct REGION_CORE *)(v13 & -(__int64)(v3 != 0));
        (*(void (__fastcall **)(const struct REGION_CORE *, int *, __int64, __int64))(*qword_1402ACAE8 + 136LL))(
          v26,
          a1,
          v12,
          v11);
        RgnCaptureLiveMemoryDumpOnZeroSizedScan(v25, v26);
      }
      else
      {
        v14 = (struct REGION *)(v13 & -(__int64)(v3 != 0));
        Region = v14;
        if ( v8 == v9 || (_DWORD)v11 == (_DWORD)v12 )
        {
          RGNCOREOBJ::vSet((RGNCOREOBJ *)&Region);
        }
        else
        {
          *(_OWORD *)((v13 & -(__int64)(v3 != 0)) + 0x1C) = *(_OWORD *)a1;
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v13 & -(__int64)(v3 != 0))) == 56 )
          {
            pScan = REGION_CORE::get_pScan(v14);
            *((_DWORD *)pScan + 2) = a1[1];
            v16 = (_DWORD *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
            v16[1] = a1[1];
            v16[2] = a1[3];
            v16[3] = *a1;
            v16[4] = a1[2];
            v17 = (unsigned int)(4 * *v16 + 16);
            *(_DWORD *)((char *)v16 + v17 + 4) = a1[3];
          }
          else
          {
            REGION_CORE::set_sizeScan(v14, 0x38u);
            *((_DWORD *)v14 + 6) = 3;
            v39 = REGION_CORE::get_pScan(v14);
            *(_DWORD *)v39 = 0;
            *((_DWORD *)v39 + 1) = 0x80000000;
            *((_DWORD *)v39 + 2) = a1[1];
            *((_DWORD *)v39 + 3) = 0;
            *((_DWORD *)v39 + 4) = 2;
            *((_DWORD *)v39 + 5) = a1[1];
            *((_DWORD *)v39 + 6) = a1[3];
            *((_DWORD *)v39 + 7) = *a1;
            *((_DWORD *)v39 + 8) = a1[2];
            *((_DWORD *)v39 + 9) = 2;
            v40 = (unsigned int)(4 * *((_DWORD *)v39 + 4) + 16);
            v17 = (unsigned int)v40;
            *(_DWORD *)((char *)v39 + v40 + 16) = 0;
            *(_DWORD *)((char *)v39 + (unsigned int)v40 + 20) = a1[3];
            *(_QWORD *)((char *)v39 + (unsigned int)v40 + 24) = 0x7FFFFFFFLL;
          }
        }
      }
      v27 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v17) + 88);
      v41 = 0LL;
      v42 = 0LL;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v29, v28);
      if ( CurrentThreadWin32Thread )
      {
        v31 = *CurrentThreadWin32Thread;
      }
      else
      {
        v31 = 0LL;
      }
      v32 = (v31 + 8) & -(__int64)(v31 != 0);
      v43 = &v41;
      v44 = UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic;
      if ( v32 )
      {
        v33 = *(_QWORD *)(((v31 + 8) & -(__int64)(v31 != 0)) + 0x58);
        if ( *(_QWORD *)(v33 + 8) != v32 + 88 )
        {
          goto LABEL_42;
        }
        v41 = *(_QWORD *)(v32 + 88);
        v42 = (__int64 *)(v32 + 88);
        *(_QWORD *)(v33 + 8) = &v41;
        *(_QWORD *)(v32 + 88) = &v41;
      }
      else
      {
        v42 = &v41;
        v41 = (__int64)&v41;
      }
      v45 = 0LL;
      v46 = 0;
      inserted = HmgInsertObjectInternal(v27, (struct OBJECT *)v3, 1u, 4u);
      v20 = v45;
      if ( inserted )
      {
        v20 = v3;
      }
      v45 = v20;
      if ( v20 && !v46 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v20 + 12));
      }
      v21 = v41;
      v22 = v42;
      if ( *(__int64 **)(v41 + 8) != &v41 || (__int64 *)*v42 != &v41 )
      {
LABEL_42:
        __fastfail(3u);
      }
      *v42 = v41;
      *(_QWORD *)(v21 + 8) = v22;
      if ( !inserted )
      {
        v23 = *(_QWORD *)(W32GetSessionState(v21) + 88);
        if ( v3 )
        {
          if ( v3 != *(_QWORD *)(v23 + 4264) )
          {
            if ( qword_1402ACAE8 )
            {
              (*(void (__fastcall **)(unsigned __int64))(*qword_1402ACAE8 + 112LL))(v3 + 24);
            }
            else if ( *(_QWORD *)(v3 + 24) )
            {
              sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v3 + 24));
              v35 = (REGION_CORE *)(v3 + 24);
              if ( sizeScanAlloc == 112 )
              {
                v36 = (char *)REGION_CORE::get_pScan(v35);
                Win32FreeToPagedLookasideListImpl(*(char **)(v23 + 4240), v36, v37);
              }
              else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v35) > 0x70 )
              {
                v38 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v3 + 24));
                GreDeleteFastMutex(v38);
              }
              *(_QWORD *)(v3 + 24) = 0LL;
            }
            v24 = *(_QWORD *)(v3 + 112);
            if ( v24 )
            {
              ReleaseReferenceCountedObjectHandle(2u, v24);
              *(_QWORD *)(v3 + 112) = 0LL;
            }
            FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(v3);
          }
        }
      }
      return inserted;
    }
    v6 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v5, (void *)v3);
    if ( v6 )
    {
      goto LABEL_9;
    }
    REGION::vDeleteREGION((REGION *)v3);
  }
  EngSetLastError(8u);
  return 0LL;
}
