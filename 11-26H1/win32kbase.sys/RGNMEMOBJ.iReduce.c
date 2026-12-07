/*
 * XREFs of ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 * Callers:
 *     GreExtCreateRegion
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNMEMOBJ::iReduce(RGNMEMOBJ *this, struct RGNOBJ *a2)
{
  unsigned int v4; // ebx
  unsigned int (__fastcall **v6)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v7; // rsi
  _DWORD *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL si128; // [rsp+28h] [rbp-20h] BYREF

  if ( qword_1402ACAE8 )
  {
    v6 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v7 = (const struct REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
    v4 = (*(__int64 (__fastcall **)(const struct REGION_CORE *, __int64, _QWORD))(*qword_1402ACAE8 + 232LL))(
           v7,
           (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL),
           -*(_QWORD *)a2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v6, v7);
  }
  else
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
    if ( v9
      && (si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm),
          RGNOBJ::vSet((RGNOBJ *)&v9, &si128),
          v8 = *(_DWORD **)this,
          v8[13] = 0x7FFFFFFF,
          v8[14] = 0x7FFFFFFF,
          v8[15] = 0x80000000,
          v8[16] = 0x80000000,
          (unsigned int)RGNOBJ::bMerge(this, (struct RGNOBJ *)&v9, a2, 8u)) )
    {
      v4 = RGNOBJ::iComplexity(this);
    }
    else
    {
      RGNOBJ::vSet(this);
      v4 = 0;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
  }
  return v4;
}
