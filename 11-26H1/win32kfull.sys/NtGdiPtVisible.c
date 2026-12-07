/*
 * XREFs of NtGdiPtVisible
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     bCvtPts1
 */

__int64 __fastcall NtGdiPtVisible(__int64 a1, int a2, int a3)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  struct REGION *v10; // [rsp+28h] [rbp-D8h] BYREF
  DC *v11[14]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[160]; // [rsp+A0h] [rbp-60h] BYREF
  int v13; // [rsp+178h] [rbp+78h] BYREF
  int v14; // [rsp+17Ch] [rbp+7Ch]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  v5 = 0;
  if ( v11[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v12);
    v6 = 1;
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v12, (__int64)v11, 1LL) )
    {
      v10 = XDCOBJ::prgnEffRao(v11);
      v13 = a2;
      v14 = a3;
      DC::QuickInitXform((__int64)v11[0], (__int64)&v9, 2147484164LL);
      if ( (*(_BYTE *)(v9 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v9, (__int64)&v13, 1LL);
      }
      v7 = *((_DWORD *)v11[0] + 10) & 1LL;
      v13 += *((_DWORD *)v11[0] + 2 * v7 + 254);
      v14 += *((_DWORD *)v11[0] + 2 * v7 + 255);
      LOBYTE(v5) = (unsigned int)RGNOBJ::bInside((__int64)&v10, (__int64)&v13) == 2;
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v12);
      v6 = v5;
    }
    else
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v12);
    }
  }
  else
  {
    EngSetLastError(6u);
    v6 = -1;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  return v6;
}
