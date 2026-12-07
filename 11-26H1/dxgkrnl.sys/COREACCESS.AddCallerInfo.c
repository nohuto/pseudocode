/*
 * XREFs of ?AddCallerInfo@COREACCESS@@AEAAXPEBD@Z
 * Callers:
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callees:
 *     <none>
 */

void __fastcall COREACCESS::AddCallerInfo(COREACCESS *this, const char *a2)
{
  __int64 v2; // r9
  _BYTE *v3; // rax
  __int64 v4; // r8

  *((_QWORD *)this + 4) = 0LL;
  if ( a2 )
  {
    v2 = 2147483646LL;
    v3 = (char *)this + 40;
    v4 = 17LL;
    while ( v2 && *a2 )
    {
      *v3++ = *a2++;
      --v2;
      if ( !--v4 )
      {
        *(v3 - 1) = 0;
        return;
      }
    }
    *v3 = 0;
    *((_QWORD *)this + 4) = (char *)this + 40;
  }
}
