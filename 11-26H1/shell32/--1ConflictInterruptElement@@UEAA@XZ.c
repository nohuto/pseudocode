/*
 * XREFs of ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803F2350
 * Callers:
 *     ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1803F2850 (--_GConflictInterruptElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CollectedConflictTelemetry@@QEAA@XZ @ 0x1803F22FC (--1CollectedConflictTelemetry@@QEAA@XZ.c)
 */

void __fastcall ConflictInterruptElement::~ConflictInterruptElement(ConflictInterruptElement *this)
{
  CollectedConflictTelemetry::~CollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 200));
  DirectUI::Element::~Element(this);
}
