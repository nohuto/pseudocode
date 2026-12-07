/*
 * XREFs of NtGdiOffsetClipRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 */

__int64 __fastcall NtGdiOffsetClipRgn(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  DC *v7; // rax
  __int64 v8; // rcx
  struct REGION *v9; // rax
  unsigned int sizeScan; // eax
  _DWORD v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  DC *v14[14]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v15[160]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v16; // [rsp+180h] [rbp+78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v14, a1);
  v5 = 0;
  if ( v14[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v15);
    if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v15, (__int64)v14, 1LL) )
    {
LABEL_3:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v15);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v14);
      return v5;
    }
    v7 = v14[0];
    v8 = *((_QWORD *)v14[0] + 20);
    v12 = v8;
    if ( !v8 )
    {
      v5 = 2;
      goto LABEL_3;
    }
    if ( *(_DWORD *)(v8 + 76) > 1u )
    {
      sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(v8 + 24));
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v16, sizeScan);
      if ( !v16 )
      {
        EngSetLastError(8u);
        goto LABEL_3;
      }
      RGNOBJ::vCopy((__int64)&v16, (__int64)&v12);
      ++*(_DWORD *)(v16 + 76);
      --*(_DWORD *)(v12 + 76);
      *((_QWORD *)v14[0] + 20) = v16;
      v7 = v14[0];
    }
    v11[0] = a2;
    v11[1] = a3;
    DC::QuickInitXform((__int64)v7, (__int64)v13, 2147484164LL);
    if ( ((*(_DWORD *)(v13[0] + 32LL) & 2) != 0
       || (unsigned __int8)EXFORMOBJ::bXform((__int64)v13, (__int64)v11, (__int64)v11, 1LL))
      && (unsigned int)RGNOBJ::bOffset((__int64)&v12, (__int64)v11) )
    {
      DC::bTightenRao(v14[0]);
      v9 = DC::prgnVisSnap(v14[0]);
      DC::vUpdate_VisRect((__int64)v14[0], (__int64)v14[2], (__int64)v9);
      v5 = RGNOBJ::iComplexity((RGNOBJ *)&v12);
      goto LABEL_3;
    }
    EngSetLastError(0x3EBu);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v15);
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v14);
  return 0LL;
}
