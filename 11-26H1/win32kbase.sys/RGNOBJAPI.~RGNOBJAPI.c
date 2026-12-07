/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     ?GrepDeleteReferencedRegion@@YAJPEAUHRGN__@@@Z
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreIsValidRegion
 *     InitializeGre
 * Callees:
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  char *v2; // rax
  __int64 v3; // rcx
  char **v4; // rdx

  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn(this);
  }
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
  }
  v2 = (char *)this + 8;
  if ( this != (RGNOBJAPI *)-8LL )
  {
    v3 = *(_QWORD *)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = (char **)*((_QWORD *)this + 2), *v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = (char *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_QWORD *)this + 2) = (char *)this + 8;
    *(_QWORD *)v2 = v2;
  }
}
