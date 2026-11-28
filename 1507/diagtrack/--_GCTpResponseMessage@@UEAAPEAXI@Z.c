/*
 * XREFs of ??_GCTpResponseMessage@@UEAAPEAXI@Z @ 0x1800CCA80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpResponseMessage@@UEAA@XZ @ 0x1800CCAB8 (--1CTpResponseMessage@@UEAA@XZ.c)
 */

CTpResponseMessage *__fastcall CTpResponseMessage::`scalar deleting destructor'(CTpResponseMessage *this, char a2)
{
  CTpResponseMessage::~CTpResponseMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
