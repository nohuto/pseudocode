/*
 * XREFs of ?vLookupScript@@YAXKPEAGK@Z
 * Callers:
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     InitializeScripts
 */

void __fastcall vLookupScript(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  unsigned __int16 **v10; // rdx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax

  v2 = a2;
  v3 = a1;
  if ( (unsigned int)InitializeScripts(a1, (__int64)a2) )
  {
    v6 = v3 + 1000;
    v7 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
    v8 = 0LL;
    v9 = (_DWORD *)(v7 + 19776);
    while ( *v9 != v6 )
    {
      v8 = (unsigned int)(v8 + 1);
      v9 += 4;
      if ( (unsigned int)v8 >= 0x13 )
      {
        v10 = (unsigned __int16 **)(v7 + 20072);
        goto LABEL_6;
      }
    }
    v10 = (unsigned __int16 **)(16 * v8 + v7 + 19784);
LABEL_6:
    v11 = *v10;
    v12 = 32LL;
    do
    {
      if ( v12 == -2147483614 )
      {
        break;
      }
      if ( !*v11 )
      {
        break;
      }
      *v2++ = *v11++;
      --v12;
    }
    while ( v12 );
    v13 = v2 - 1;
    if ( v12 )
    {
      v13 = v2;
    }
    *v13 = 0;
  }
}
