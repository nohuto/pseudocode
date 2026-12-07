/*
 * XREFs of NtGdiPATHOBJ_bEnumClipLines
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bEnumPath@XCLIPOBJ@@QEAAHPEAU_PATHOBJ@@KPEAU_CLIPLINE@@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     memmove
 *     memset_0
 *     PALLOCNOZ
 */

_BOOL8 __fastcall NtGdiPATHOBJ_bEnumClipLines(__int64 a1, unsigned int a2, void *a3)
{
  size_t v4; // rsi
  BOOL v6; // edi
  struct _CLIPLINE *v7; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  _BYTE *v13; // r8
  __int64 v14; // rax
  _BYTE v16[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]

  v4 = a2;
  v6 = 0;
  v7 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16, CurrentThread);
  v9 = v17;
  if ( !v17 || (unsigned int)(v4 - 33) > 0x270FFDF )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16);
    return 0LL;
  }
  v10 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v17, a1);
  if ( v10 )
  {
    v11 = PALLOCNOZ(v4, 1886221639LL);
    v7 = (struct _CLIPLINE *)v11;
    if ( v11 )
    {
      v12 = (unsigned int)v4;
      v13 = (_BYTE *)v11;
      if ( (_DWORD)v4 )
      {
        do
        {
          *v13++ = 0;
          --v12;
        }
        while ( v12 );
      }
      if ( (*(_DWORD *)(v9 + 428) & 0x100) != 0 )
      {
        v14 = *(_QWORD *)(v10 + 72);
        if ( !v14 )
        {
          v6 = 1;
          goto LABEL_14;
        }
        if ( !*(_QWORD *)(v14 + 144) )
        {
          v6 = 1;
        }
      }
      if ( !v6 )
      {
        v6 = XCLIPOBJ::bEnumPath(*(XCLIPOBJ **)(v10 + 72), (struct _PATHOBJ *)v10, v4, v7, 0);
      }
    }
  }
LABEL_14:
  GreProbeForWriteToUntrustedVa((__int64)a3, v4, 4LL);
  if ( v7 )
  {
    memmove(a3, v7, v4);
  }
  else
  {
    memset_0(a3, 0, v4);
  }
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16);
  return v6;
}
