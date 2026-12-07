/*
 * XREFs of ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callers:
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 * Callees:
 *     ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 *     ?ppfeFirst@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     ?vEmergency@MAPPER@@QEAAXXZ
 *     __security_check_cookie
 */

struct PFE *__fastcall ppfeGetAMatch(
        struct MAPPER::PARAMETERS *a1,
        struct tagENUMLOGFONTEXDVW *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        struct _POINTL *a6,
        unsigned int *a7)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // eax
  struct _FONTHASH **v16; // rdi
  struct PFE *result; // rax
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rdx
  struct PFF *v21; // rax
  struct PFF *v22; // rbx
  _QWORD *v23; // rdi
  unsigned int v24; // [rsp+38h] [rbp-C8h]
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+58h] [rbp-A8h]
  _BYTE v28[180]; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+124h] [rbp+24h]
  struct PFE *v30; // [rsp+138h] [rbp+38h]
  int v31; // [rsp+140h] [rbp+40h]
  _DWORD *v32; // [rsp+148h] [rbp+48h]
  _DWORD *v33; // [rsp+150h] [rbp+50h]
  _DWORD *v34; // [rsp+158h] [rbp+58h]
  unsigned int v35; // [rsp+164h] [rbp+64h]

  MAPPER::MAPPER((MAPPER *)v28, a1, a5, a6, a7, a2, a3, v24);
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  if ( (unsigned int)MAPPER::bFoundForcedMatch((MAPPER *)v28, v11) )
  {
    return v30;
  }
  v14 = *(_QWORD *)(v10 + 20384);
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 28) )
    {
      v35 &= ~0x80u;
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, (struct _FONTHASH **)v14, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, (struct _FONTHASH **)(v14 + 8), 0) )
      {
        return v30;
      }
    }
  }
  v26[0] = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 20400LL);
  v15 = v35;
  if ( (v35 & 0x200) != 0 )
  {
    v20 = *(_QWORD *)a1;
    v25 = 0;
    v35 |= 0x80u;
    v21 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v26, v20, &v25);
    v22 = v21;
    if ( v21 )
    {
      v23 = (_QWORD *)((char *)v21 + 120);
      if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, (struct _FONTHASH **)v21 + 15, 0)
        || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, (struct _FONTHASH **)v22 + 14, 0) )
      {
        return v30;
      }
      v15 = v35;
      if ( (v35 & 0x20000000) != 0 )
      {
        result = v30;
        if ( !v30 || *(struct PFF **)v30 != v22 )
        {
          *a5 = 0;
          *a7 = 0;
          a6->y = 1;
          a6->x = 1;
          v26[1] = *v23;
          v26[0] = v23;
          v27 = 0LL;
          return ENUMFHOBJ::ppfeFirst((ENUMFHOBJ *)v26);
        }
        return result;
      }
    }
    else
    {
      v15 = v35;
    }
  }
  v16 = *(struct _FONTHASH ***)(v10 + 20392);
  v35 = v15 & 0xFFFFFF7F;
  if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, v16, 1)
    || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, v16 + 1, 1) )
  {
    return v30;
  }
  result = v30;
  if ( !v30 )
  {
    result = MAPPER::ppfeSynthesizeAMatch((MAPPER *)v28, a5, a7, a6);
    if ( !result )
    {
      if ( !*((_BYTE *)a1 + 69) )
      {
        v19 = v35;
        if ( (v35 & 0x200) == 0 )
        {
LABEL_15:
          if ( (v19 & 0x20000) != 0 )
          {
LABEL_20:
            v35 = v19 | 0x4000000;
            MAPPER::vEmergency((MAPPER *)v28, v18);
            return v30;
          }
          MAPPER::bGetFaceName((MAPPER *)v28, v18);
          *v34 = 0;
          v30 = 0LL;
          v31 = -1;
          *v32 = 0;
          *v33 = 1;
          v33[1] = 1;
          v35 &= ~0x80u;
          v29 = -2;
          if ( (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, v16, 0)
            || (unsigned int)MAPPER::bFoundExactMatch((MAPPER *)v28, v16 + 1, 0) )
          {
            return v30;
          }
          result = v30;
          if ( !v30 )
          {
            v19 = v35;
            goto LABEL_20;
          }
          return result;
        }
        MAPPER::vAttemptDeviceMatch((MAPPER *)v28, v18);
        result = v30;
        if ( v30 )
        {
          return result;
        }
      }
      v19 = v35;
      goto LABEL_15;
    }
  }
  return result;
}
