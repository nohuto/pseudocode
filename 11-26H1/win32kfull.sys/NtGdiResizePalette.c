/*
 * XREFs of NtGdiResizePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0PALDCOBJs@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@PEAVDC@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALDCOBJs@@QEAA@XZ
 *     ?bSwap@XEPALOBJ@@QEAAHPEAPEAVPALETTE@@KK@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall NtGdiResizePalette(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  Gre::Base *v4; // rcx
  struct PALETTE *v5; // rax
  bool v6; // zf
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // r8
  Gre::Base *v12; // rcx
  __int64 v13; // rsi
  __int64 *v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // r9
  struct PALETTE *v17; // r8
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-49h]
  __int64 v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+30h] [rbp-39h]
  __int64 v22; // [rsp+38h] [rbp-31h]
  __int64 v23; // [rsp+40h] [rbp-29h]
  __int64 *v24; // [rsp+50h] [rbp-19h] BYREF
  int v25; // [rsp+58h] [rbp-11h]
  _BYTE v26[32]; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v27; // [rsp+80h] [rbp+17h]
  __int64 *v28; // [rsp+88h] [rbp+1Fh]
  char v29; // [rsp+A0h] [rbp+37h]
  struct PALETTE *v30; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( a2 - 1 > 0x3FF )
  {
    return 0LL;
  }
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v30, a1);
  v5 = v30;
  if ( v30 )
  {
    if ( (*((_DWORD *)v30 + 6) & 0x100) != 0 )
    {
      v6 = (unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v30) == 0;
      v5 = v30;
      if ( v6 )
      {
        if ( (*((_DWORD *)v30 + 6) & 0x800) != 0 && a2 != 256 )
        {
          EPALOBJ::~EPALOBJ((EPALOBJ *)&v30);
          return 0LL;
        }
        v25 = 0;
        LODWORD(v23) = 1;
        LODWORD(v22) = 1280;
        LODWORD(v21) = 0;
        LODWORD(v20) = 0;
        LODWORD(v19) = 0;
        v24 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v24, 1LL, a2, 0LL, v19, v20, v21, v22, v23) )
        {
          v9 = Gre::Base::Globals(v8);
          SEMOBJ<13>::SEMOBJ<13>(&v31, v9);
          v10 = *((_DWORD *)v24 + 7);
          v11 = *((unsigned int *)v30 + 7);
          if ( (unsigned int)v11 >= v10 )
          {
            v11 = v10;
          }
          memmove((void *)v24[14], *((const void **)v30 + 14), 4 * v11);
          *((_DWORD *)v24 + 6) = *((_DWORD *)v30 + 6);
          v24[5] = *((_QWORD *)v30 + 5);
          v24[6] = *((_QWORD *)v30 + 6);
          *((_DWORD *)v24 + 14) = *((_DWORD *)v30 + 14);
          XEPALOBJ::vComputeCallTables((__int64)&v24);
          v13 = *(_QWORD *)Gre::Base::Globals(v12) + 1512LL;
          GreAcquireSemaphoreInternal(v13);
          GrepAcquireLockValidate<20>();
          PALDCOBJs::PALDCOBJs((PALDCOBJs *)v26, v9, (HDC)v24[5], 0LL);
          if ( v29 )
          {
            XEPALOBJ::vMakeNoXlate((__int64)&v30);
            XEPALOBJ::vUpdateTime((__int64)&v30);
            v3 = XEPALOBJ::bSwap(&v24, &v30);
            if ( v3 )
            {
              v14 = v27;
              v15 = v28;
              while ( v14 != v15 )
              {
                v16 = *v14;
                v17 = v30;
                *(_DWORD *)(v16 + 316) |= 0xFu;
                ++v14;
                *(_QWORD *)(v16 + 88) = v17;
              }
            }
          }
          PALDCOBJs::~PALDCOBJs((PALDCOBJs *)v26);
          if ( v13 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v13);
            GrepReleaseLockValidate<20>();
            GreReleaseSemaphoreExclusiveInternal(v13);
          }
          SEMOBJ<13>::vUnlock(&v31);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v24);
        v5 = v30;
      }
    }
    if ( v5 )
    {
      v18 = Gre::Base::Globals(v4);
      DEC_SHARE_REF_CNT((__int64)v18, (__int64)v30);
    }
  }
  return v3;
}
