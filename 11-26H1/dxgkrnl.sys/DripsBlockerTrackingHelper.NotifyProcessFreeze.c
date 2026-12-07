/*
 * XREFs of ?NotifyProcessFreeze@DripsBlockerTrackingHelper@@QEAAX_KPEAU_EPROCESS@@_N@Z
 * Callers:
 *     ?NotifyProcessFreezeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall DripsBlockerTrackingHelper::NotifyProcessFreeze(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        struct _EPROCESS *a3,
        char a4)
{
  __int64 ProcessImageFileName; // rax
  const char *v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _BYTE *v13; // rax
  SIZE_T v14; // rsi
  int v15; // eax
  int v16; // eax
  unsigned int i; // edi
  __int64 v18; // rcx
  char *v19; // rbx
  _OWORD Source2[2]; // [rsp+20h] [rbp-58h] BYREF
  char v21; // [rsp+40h] [rbp-38h]

  if ( *((_BYTE *)this + 302080) )
  {
    v21 = 0;
    memset(Source2, 0, sizeof(Source2));
    if ( a3 )
    {
      ProcessImageFileName = PsGetProcessImageFileName((__int64)a3);
      v8 = File;
      if ( ProcessImageFileName )
      {
        v8 = (const char *)ProcessImageFileName;
      }
    }
    else
    {
      v8 = "ExternalActivation";
    }
    v9 = Source2;
    v10 = 33LL;
    v11 = 2147483646LL;
    do
    {
      if ( !v11 )
      {
        goto LABEL_10;
      }
      if ( !*v8 )
      {
        break;
      }
      *v9++ = *v8++;
      --v11;
      --v10;
    }
    while ( v10 );
    if ( v10 )
    {
LABEL_10:
      *v9 = 0;
      v12 = 33LL;
      v13 = Source2;
      do
      {
        if ( !*v13 )
        {
          break;
        }
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = (33 - v12) & -(__int64)(v12 != 0);
      if ( !v12 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 856;
        return;
      }
      if ( v14 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 0x40 )
          {
            return;
          }
          v18 = 4720LL * i;
          v19 = (char *)this + v18;
          if ( *((_BYTE *)this + v18 + 104) )
          {
            if ( *(_QWORD *)v19 == a2 && RtlCompareMemory((char *)this + (v18 | 8), Source2, v14) == v14 )
            {
              break;
            }
          }
        }
        v15 = *((_DWORD *)v19 + 27);
        if ( !a4 )
        {
          v16 = v15 + 1;
LABEL_20:
          *((_DWORD *)v19 + 27) = v16;
          return;
        }
        if ( v15 > 0 )
        {
          v16 = v15 - 1;
          goto LABEL_20;
        }
      }
    }
    else
    {
      *(v9 - 1) = 0;
      LOBYTE(Source2[0]) = 0;
    }
  }
}
