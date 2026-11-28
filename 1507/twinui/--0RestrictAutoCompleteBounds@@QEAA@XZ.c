/*
 * XREFs of ??0RestrictAutoCompleteBounds@@QEAA@XZ @ 0x18041138C
 * Callers:
 *     ??$Make@VRestrictAutoCompleteBounds@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRestrictAutoCompleteBounds@@@12@XZ @ 0x18040F814 (--$Make@VRestrictAutoCompleteBounds@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VRestrictAutoComplete.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 */

RestrictAutoCompleteBounds *__fastcall RestrictAutoCompleteBounds::RestrictAutoCompleteBounds(
        RestrictAutoCompleteBounds *this)
{
  RestrictAutoCompleteBounds *result; // rax

  WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(this);
  *(_QWORD *)this = &RestrictAutoCompleteBounds::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &RestrictAutoCompleteBounds::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 3) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  return result;
}
