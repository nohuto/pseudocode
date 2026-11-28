/*
 * XREFs of ?GetDismissParams@CGridSQMRecorder@@UEAAXPEAUGRID_SQM_DISMISS_PARAMS@@@Z @ 0x180584210
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CGridSQMRecorder::GetDismissParams(CGridSQMRecorder *this, struct GRID_SQM_DISMISS_PARAMS *a2)
{
  StringCchCopyW((char *)a2 + 4, 260LL, (char *)this + 18);
  *(_DWORD *)a2 = *((_DWORD *)this + 150);
  *((_DWORD *)a2 + 131) = *((_DWORD *)this + 173);
  *((_DWORD *)a2 + 132) = *((_DWORD *)this + 156);
  *((_DWORD *)a2 + 133) = *((_DWORD *)this + 157);
  *((_DWORD *)a2 + 134) = *((_DWORD *)this + 158);
  *((_DWORD *)a2 + 135) = *((_DWORD *)this + 159);
  *((_DWORD *)a2 + 136) = *((_DWORD *)this + 160);
  *((_DWORD *)a2 + 140) = *((_DWORD *)this + 153);
  *((_DWORD *)a2 + 141) = *((_DWORD *)this + 154);
  *((_DWORD *)a2 + 139) = *((_DWORD *)this + 152);
  if ( *((_DWORD *)this + 148) == 3 )
    *((_DWORD *)a2 + 143) = *((_DWORD *)this + 155);
  else
    *((_DWORD *)a2 + 143) = -1;
  *((_DWORD *)a2 + 137) = *((_DWORD *)this + 151);
  *((_DWORD *)a2 + 138) = *((_DWORD *)this + 148);
  *((_DWORD *)a2 + 142) = *((_DWORD *)this + 149);
  *((_DWORD *)a2 + 144) = *((_DWORD *)this + 161);
  *((_DWORD *)a2 + 145) = *((_DWORD *)this + 162);
  *((_DWORD *)a2 + 146) = *((_DWORD *)this + 163);
}
